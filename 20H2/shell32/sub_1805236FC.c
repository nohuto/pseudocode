/*
 * XREFs of sub_1805236FC @ 0x1805236FC
 * Callers:
 *     sub_180523488 @ 0x180523488 (sub_180523488.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 */

__int64 __fastcall sub_1805236FC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, __int64 a3)
{
  int v5; // esi
  int v6; // ecx
  BYTE *pData; // xmm1_8
  int v9; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  v5 = sub_1801BFF00(a1, (__int64)&v11, &v9, (__int64)&pvar);
  if ( v5 >= 0 )
  {
    if ( v9 == 1 )
    {
      if ( a2 )
      {
        v6 = v12;
        *(_OWORD *)a2 = v11;
        *(_DWORD *)(a2 + 16) = v6;
      }
      if ( a3 )
      {
        pData = pvar.bstrblobVal.pData;
        *(_OWORD *)a3 = *(_OWORD *)&pvar.vt;
        pvar.bstrblobVal.pData = 0LL;
        *(_QWORD *)(a3 + 16) = pData;
        *(_OWORD *)&pvar.vt = 0LL;
      }
    }
    else
    {
      v5 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
