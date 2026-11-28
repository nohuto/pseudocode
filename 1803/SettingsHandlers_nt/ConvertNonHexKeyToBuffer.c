/*
 * XREFs of ConvertNonHexKeyToBuffer @ 0x180268574
 * Callers:
 *     ConvertPassPhraseKeyStringToBuffer @ 0x1802687B4 (ConvertPassPhraseKeyStringToBuffer.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     AllocateWLMemory @ 0x180268900 (AllocateWLMemory.c)
 */

__int64 __fastcall ConvertNonHexKeyToBuffer(
        LPCWCH lpWideCharStr,
        int cchWideChar,
        int a3,
        void *a4,
        unsigned int *a5,
        int *a6,
        int *a7)
{
  int v10; // r12d
  int v11; // ecx
  unsigned int v12; // r14d
  unsigned int v13; // eax
  SIZE_T cbMultiByte; // r15
  DWORD LastError; // ebx
  LPSTR v16; // rsi
  unsigned int v17; // eax
  size_t v18; // rdi
  int v20; // [rsp+40h] [rbp-48h]
  BOOL UsedDefaultChar; // [rsp+44h] [rbp-44h] BYREF
  LPSTR lpMultiByteStr; // [rsp+48h] [rbp-40h]

  v20 = 0;
  lpMultiByteStr = 0LL;
  UsedDefaultChar = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( !lpWideCharStr || !cchWideChar || !a5 || !a6 || !a7 )
  {
    LastError = 87;
    goto LABEL_34;
  }
  v13 = WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v13;
  if ( !v13 )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v11 = 0;
      goto LABEL_34;
    }
  }
  v16 = lpMultiByteStr;
  LastError = AllocateWLMemory(cbMultiByte);
  if ( LastError )
    goto LABEL_13;
  memset_0(lpMultiByteStr, 0, cbMultiByte);
  v17 = WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, lpMultiByteStr, cbMultiByte, 0LL, &UsedDefaultChar);
  v18 = v17;
  if ( !v17 )
  {
    LastError = GetLastError();
    if ( LastError )
      goto LABEL_13;
  }
  if ( (_DWORD)v18 != (_DWORD)cbMultiByte )
  {
    LastError = 1359;
LABEL_13:
    v11 = 0;
    goto LABEL_34;
  }
  if ( UsedDefaultChar )
  {
    v10 = 262173;
LABEL_16:
    LastError = 11;
    v11 = 0;
    goto LABEL_34;
  }
  if ( a3 <= 0 )
    goto LABEL_31;
  if ( a3 > 2 )
  {
    if ( a3 == 4 || a3 == 7 )
    {
      if ( (unsigned int)(v18 - 8) > 0x37 )
      {
        v10 = 262148;
        goto LABEL_16;
      }
      v11 = 1;
      v12 = v18 + 1;
      v20 = 1;
      goto LABEL_27;
    }
LABEL_31:
    LastError = 87;
    goto LABEL_13;
  }
  if ( (((_DWORD)v18 - 5) & 0xFFFFFFF7) != 0 )
  {
    v10 = 262147;
    goto LABEL_16;
  }
  v12 = v18;
  v11 = 0;
LABEL_27:
  if ( a4 && *a5 >= v12 )
  {
    memset_0(a4, 0, v12);
    memcpy_0(a4, v16, v18);
    v11 = v20;
  }
  else
  {
    LastError = 234;
  }
LABEL_34:
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v11;
  if ( a7 )
    *a7 = v10;
  return LastError;
}
