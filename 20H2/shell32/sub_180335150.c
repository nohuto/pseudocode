/*
 * XREFs of sub_180335150 @ 0x180335150
 * Callers:
 *     sub_180335470 @ 0x180335470 (sub_180335470.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1803319F0 @ 0x1803319F0 (sub_1803319F0.c)
 *     sub_180332400 @ 0x180332400 (sub_180332400.c)
 *     sub_180335048 @ 0x180335048 (sub_180335048.c)
 */

void __fastcall sub_180335150(__int64 a1, unsigned __int16 *a2, _WORD *a3)
{
  unsigned __int16 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  WCHAR *v9; // r14
  int v10; // r14d
  WCHAR *v11; // rbx
  WCHAR *v12; // rbx
  LPVOID pv; // [rsp+50h] [rbp+30h] BYREF
  _WORD *v14; // [rsp+58h] [rbp+38h] BYREF

  sub_1803319F0(a2, a3, &pv, &v14);
  v5 = (unsigned __int16 *)pv;
  v6 = ((_BYTE *)pv - (_BYTE *)a2) >> 1;
  if ( StrChrW_0(*(PCWSTR *)(a1 + 440), *(_WORD *)pv) )
  {
    if ( !*v14 || (pv = v5 + 1, sub_1803319F0(v5 + 1, v14, &pv, &v14), *(_WORD *)pv == *v14) )
    {
      sub_180332400(a1, v6, &pv);
      v8 = v6 - 1;
      if ( (int)v6 - 1 >= (int)pv )
      {
        v9 = &a2[(int)v6 - 1];
        do
        {
          if ( !StrChrW_0(*(PCWSTR *)(a1 + 440), *v9) && !IsCharSpaceW(*v9) )
            break;
          LODWORD(v6) = v6 - 1;
          --v8;
          --v9;
        }
        while ( v8 >= (int)pv );
      }
      v10 = v6;
      if ( (int)v6 < SHIDWORD(pv) )
      {
        v11 = &a2[(int)v6];
        do
        {
          if ( !StrChrW_0(*(PCWSTR *)(a1 + 440), *v11) && !IsCharSpaceW(*v11) )
            break;
          ++v10;
          ++v11;
        }
        while ( v10 < SHIDWORD(pv) );
      }
      if ( (int)sub_1800A6EE0(v7, 1u, *(unsigned int *)(a1 + 432), &pv) >= 0 )
      {
        v12 = (WCHAR *)pv;
        sub_180056860(
          (char *)pv,
          *(unsigned int *)(a1 + 432),
          *(const char **)(a1 + 424),
          **(unsigned __int16 **)(a1 + 440));
        sub_180335048(a1, v6, v10, v12);
        CoTaskMemFree(v12);
      }
    }
  }
}
