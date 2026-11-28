/*
 * XREFs of ConvertNonHexKeyToBuffer @ 0x180237ED8
 * Callers:
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180238128 (ConvertPassPhraseKeyStringToBuffer.c)
 * Callees:
 *     FreeWLMem @ 0x1802382DC (FreeWLMem.c)
 *     AllocateWLMemory @ 0x18023831C (AllocateWLMemory.c)
 *     memcpy_0 @ 0x180239878 (memcpy_0.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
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
  int v9; // esi
  int v10; // r13d
  CHAR *lpMultiByteStr; // r14
  unsigned int v12; // r15d
  unsigned int v13; // eax
  size_t cbMultiByte; // r12
  DWORD LastError; // ebx
  DWORD WLMemory; // eax
  unsigned int v17; // eax
  size_t v18; // rdi
  bool v19; // cc
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-48h] BYREF
  LPSTR v22[8]; // [rsp+48h] [rbp-40h] BYREF

  v22[0] = 0LL;
  UsedDefaultChar = 0;
  v9 = 0;
  v10 = 0;
  lpMultiByteStr = 0LL;
  v12 = 0;
  if ( !lpWideCharStr || !cchWideChar || !a5 || !a6 || !a7 )
    goto LABEL_32;
  v13 = WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v13;
  if ( v13 || (LastError = GetLastError()) == 0 )
  {
    WLMemory = AllocateWLMemory(cbMultiByte, v22);
    lpMultiByteStr = v22[0];
    LastError = WLMemory;
    if ( !WLMemory )
    {
      memset_0(v22[0], 0, cbMultiByte);
      v17 = WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, lpMultiByteStr, cbMultiByte, 0LL, &UsedDefaultChar);
      v18 = v17;
      if ( v17 || (LastError = GetLastError()) == 0 )
      {
        if ( (_DWORD)v18 != (_DWORD)cbMultiByte )
        {
          LastError = 1359;
          goto LABEL_33;
        }
        if ( UsedDefaultChar )
        {
          LastError = 11;
          v9 = 262173;
          goto LABEL_33;
        }
        if ( a3 > 0 )
        {
          if ( a3 <= 2 )
          {
            if ( (((_DWORD)v18 - 5) & 0xFFFFFFF7) != 0 )
            {
              LastError = 11;
              v9 = 262147;
              goto LABEL_33;
            }
            v12 = v18;
            goto LABEL_28;
          }
          if ( a3 == 4 || a3 == 7 )
          {
            v19 = (unsigned int)(v18 - 8) <= 0x37;
            goto LABEL_21;
          }
          if ( a3 == 9 )
          {
            v19 = (unsigned int)(v18 - 8) <= 0x38;
LABEL_21:
            if ( !v19 )
            {
              LastError = 11;
              v9 = 262148;
              goto LABEL_33;
            }
            v10 = 1;
            v12 = v18 + 1;
LABEL_28:
            if ( a4 && *a5 >= v12 )
            {
              memset_0(a4, 0, v12);
              memcpy_0(a4, lpMultiByteStr, v18);
            }
            else
            {
              LastError = 234;
            }
            goto LABEL_33;
          }
        }
LABEL_32:
        LastError = 87;
      }
    }
  }
LABEL_33:
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v10;
  if ( a7 )
    *a7 = v9;
  if ( lpMultiByteStr )
    FreeWLMem(lpMultiByteStr);
  return LastError;
}
