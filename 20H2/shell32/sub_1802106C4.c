/*
 * XREFs of sub_1802106C4 @ 0x1802106C4
 * Callers:
 *     sub_18021424C @ 0x18021424C (sub_18021424C.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_180210F14 @ 0x180210F14 (sub_180210F14.c)
 */

__int64 __fastcall sub_1802106C4(LPCWSTR lpSrcStr, int cchSrc, int a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 cchDest; // rbp
  LPWSTR v10; // rdi
  DWORD v11; // r14d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  char v16; // al
  LPWSTR lpDestStr[2]; // [rsp+30h] [rbp-38h] BYREF

  lpDestStr[0] = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( a3 == 3 )
  {
    v8 = 1;
    LODWORD(cchDest) = 1;
    sub_1800A6F0C((__int64)lpSrcStr, 1, 1uLL, (void **)lpDestStr);
LABEL_3:
    v10 = lpDestStr[0];
    goto LABEL_4;
  }
  v11 = ~(unsigned __int8)sub_180210F14() & 2 | 0x8030409;
  v12 = LCMapStringW(0x400u, v11, lpSrcStr, cchSrc, 0LL, 0);
  cchDest = v12;
  if ( v12 <= 0 )
    return 0;
  v8 = 1;
  if ( (int)sub_1800A6F0C(v13, 1, v12, (void **)lpDestStr) < 0 )
    goto LABEL_3;
  v10 = lpDestStr[0];
  if ( LCMapStringW(0x400u, v11, lpSrcStr, cchSrc, lpDestStr[0], cchDest) )
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v14 = 1;
      if ( cchDest > 1 )
      {
        v15 = 1LL;
        while ( *((_BYTE *)v10 + v15) != 1 )
        {
          ++v14;
          if ( ++v15 >= cchDest )
            goto LABEL_4;
        }
        v16 = -1;
        if ( a3 != 1 )
          v16 = 1;
        *((_BYTE *)v10 + v14 - 1) += v16;
      }
    }
  }
  else
  {
    LODWORD(cchDest) = 0;
    CoTaskMemFree(v10);
    v10 = 0LL;
  }
LABEL_4:
  if ( !v10 )
    return 0;
  *(_DWORD *)(a4 + 8) = cchDest;
  *(_WORD *)a4 = 65;
  *(_QWORD *)(a4 + 16) = v10;
  return v8;
}
