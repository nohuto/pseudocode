/*
 * XREFs of sub_18003CB20 @ 0x18003CB20
 * Callers:
 *     sub_1800326B4 @ 0x1800326B4 (sub_1800326B4.c)
 *     sub_18003B000 @ 0x18003B000 (sub_18003B000.c)
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_18021AB84 @ 0x18021AB84 (sub_18021AB84.c)
 *     sub_180284A60 @ 0x180284A60 (sub_180284A60.c)
 *     sub_1802AE718 @ 0x1802AE718 (sub_1802AE718.c)
 *     sub_180557EAC @ 0x180557EAC (sub_180557EAC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

int __fastcall sub_18003CB20(__int64 a1, DWORD a2, int a3, _QWORD *a4)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rsi
  void *v10; // rdi
  signed int v11; // ebx
  HANDLE v12; // rax
  signed int LastError; // eax
  __int64 v14; // rcx
  int v15; // eax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPVOID TokenInformation; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a2;
  *a4 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      result = -2147467259;
    if ( a3 && result == -2147024891 )
    {
      v12 = GetCurrentThread();
      if ( OpenThreadToken(v12, 8u, 1, &TokenHandle) )
        goto LABEL_9;
      result = sub_180036360();
    }
    if ( result == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_9;
      result = sub_180036360();
    }
    if ( result < 0 )
      return result;
  }
LABEL_9:
  v9 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v10 = TokenInformation;
  if ( !TokenInformation )
  {
    v11 = -2147024882;
    goto LABEL_12;
  }
  v11 = 0;
  if ( !GetTokenInformation(v9, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v10);
      v15 = sub_1800A6D5C(v14, 64LL, TokenInformationLength, &TokenInformation);
      v10 = TokenInformation;
      v11 = v15;
      if ( v15 < 0 )
        goto LABEL_29;
      if ( GetTokenInformation(v9, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_28:
        if ( v11 >= 0 )
          goto LABEL_11;
LABEL_29:
        LocalFree(v10);
        goto LABEL_12;
      }
      LastError = GetLastError();
      v11 = LastError;
    }
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_28;
  }
LABEL_11:
  *a4 = v10;
LABEL_12:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v11;
}
