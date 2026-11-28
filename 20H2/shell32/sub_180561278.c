/*
 * XREFs of sub_180561278 @ 0x180561278
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 * Callees:
 *     OpenProcessToken @ 0x180112DA4 (OpenProcessToken.c)
 *     GetTokenInformation @ 0x180112DB0 (GetTokenInformation.c)
 *     sub_180560FFC @ 0x180560FFC (sub_180560FFC.c)
 *     sub_180561178 @ 0x180561178 (sub_180561178.c)
 */

__int64 __fastcall sub_180561278(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  NTSTATUS v3; // ebx
  BOOL v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = sub_180561178(TokenHandle, &ReturnLength, &TokenInformation);
    if ( v3 >= 0 )
    {
      if ( ReturnLength )
      {
        *a1 = sub_180560FFC(TokenHandle);
      }
      else
      {
        ReturnLength = 8;
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
          && TokenInformation )
        {
          v4 = sub_180560FFC(TokenInformation);
          v5 = TokenInformation;
          *a1 = v4;
          CloseHandle(v5);
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return (unsigned int)v3;
}
