/*
 * XREFs of ConvertNonHexKeyToBuffer @ 0x18022F5C4
 * Callers:
 *     ConvertPassPhraseKeyStringToBuffer @ 0x18022F830 (ConvertPassPhraseKeyStringToBuffer.c)
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     AllocateWLMemory @ 0x18022F9A8 (AllocateWLMemory.c)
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
  unsigned int v11; // r14d
  unsigned int v12; // eax
  SIZE_T cbMultiByte; // r12
  DWORD WLMemory; // ebx
  LPSTR v15; // r15
  unsigned int v16; // eax
  size_t v17; // rdi
  bool v18; // cc
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-48h] BYREF
  LPSTR lpMultiByteStr; // [rsp+48h] [rbp-40h]

  lpMultiByteStr = 0LL;
  UsedDefaultChar = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( !lpWideCharStr || !cchWideChar || !a5 || !a6 || !a7 )
    goto LABEL_32;
  v12 = WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v12;
  if ( v12 || (WLMemory = GetLastError()) == 0 )
  {
    v15 = lpMultiByteStr;
    WLMemory = AllocateWLMemory(cbMultiByte);
    if ( !WLMemory )
    {
      memset_0(lpMultiByteStr, 0, cbMultiByte);
      v16 = WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, lpMultiByteStr, cbMultiByte, 0LL, &UsedDefaultChar);
      v17 = v16;
      if ( v16 || (WLMemory = GetLastError()) == 0 )
      {
        if ( (_DWORD)v17 != (_DWORD)cbMultiByte )
        {
          WLMemory = 1359;
          goto LABEL_33;
        }
        if ( UsedDefaultChar )
        {
          WLMemory = 11;
          v9 = 262173;
          goto LABEL_33;
        }
        if ( a3 > 0 )
        {
          if ( a3 <= 2 )
          {
            if ( (((_DWORD)v17 - 5) & 0xFFFFFFF7) != 0 )
            {
              WLMemory = 11;
              v9 = 262147;
              goto LABEL_33;
            }
            v11 = v17;
            goto LABEL_28;
          }
          if ( a3 == 4 || a3 == 7 )
          {
            v18 = (unsigned int)(v17 - 8) <= 0x37;
            goto LABEL_21;
          }
          if ( a3 == 9 )
          {
            v18 = (unsigned int)(v17 - 8) <= 0x38;
LABEL_21:
            if ( !v18 )
            {
              WLMemory = 11;
              v9 = 262148;
              goto LABEL_33;
            }
            v10 = 1;
            v11 = v17 + 1;
LABEL_28:
            if ( a4 && *a5 >= v11 )
            {
              memset_0(a4, 0, v11);
              memcpy_0(a4, v15, v17);
            }
            else
            {
              WLMemory = 234;
            }
            goto LABEL_33;
          }
        }
LABEL_32:
        WLMemory = 87;
      }
    }
  }
LABEL_33:
  if ( a5 )
    *a5 = v11;
  if ( a6 )
    *a6 = v10;
  if ( a7 )
    *a7 = v9;
  return WLMemory;
}
