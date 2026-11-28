/*
 * XREFs of sub_180347900 @ 0x180347900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803465D4 @ 0x1803465D4 (sub_1803465D4.c)
 *     sub_180346624 @ 0x180346624 (sub_180346624.c)
 *     sub_180348B60 @ 0x180348B60 (sub_180348B60.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034A920 @ 0x18034A920 (sub_18034A920.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 *     sub_18034BB50 @ 0x18034BB50 (sub_18034BB50.c)
 *     sub_18034C950 @ 0x18034C950 (sub_18034C950.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180347900(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  int *v8; // rbx
  int v9; // eax
  LPVOID v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rax
  LPVOID v13; // rax
  void *v14; // rsi
  int *v16; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v17; // [rsp+28h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHCORE_190(&unk_180601A70) )
  {
    v16 = 0LL;
    v5 = sub_18034BB50(a2, v6, &v16);
    v7 = 0;
    v8 = v16;
    if ( v5 >= 0 )
    {
      do
      {
        if ( *a3 )
          break;
        v9 = v8 ? *v8 : 0;
        if ( v7 >= v9 )
          break;
        v10 = sub_180040F50(0x260uLL);
        v17 = v10;
        v11 = v10 ? sub_1803465D4((__int64)v10) : 0LL;
        if ( v11 )
        {
          v5 = 0;
          v12 = sub_1800A7B40(v8, v7);
          if ( (int)sub_180348B60(v11, v12) >= 0 && (int)sub_18034C950(1LL, *(_QWORD *)(v11 + 16), 0LL, &pv) >= 0 )
          {
            v13 = sub_180040F50(0xE0uLL);
            v17 = v13;
            if ( v13 )
              v14 = (void *)sub_180346624((__int64)v13);
            else
              v14 = 0LL;
            if ( v14 )
            {
              v5 = sub_180349910(v14, pv);
              if ( v5 >= 0 )
                v5 = QISearch(v14, &stru_1805ADCD0, &stru_18060F718, a3);
              sub_18034A950(v14);
            }
            else
            {
              v5 = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          sub_18034A920(v11);
        }
        else
        {
          v5 = -2147024882;
        }
        ++v7;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 && !*a3 )
        v5 = -2147023728;
    }
    if ( v8 )
      sub_1800E0844((void **)&v16);
  }
  return (unsigned int)v5;
}
