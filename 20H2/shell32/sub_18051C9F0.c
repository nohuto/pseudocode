/*
 * XREFs of sub_18051C9F0 @ 0x18051C9F0
 * Callers:
 *     sub_18051D080 @ 0x18051D080 (sub_18051D080.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 */

__int64 __fastcall sub_18051C9F0(_QWORD *a1, __int128 *a2, BYTE **a3, LONG *a4)
{
  int v6; // eax
  int v7; // ebx
  bool v8; // zf
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v10 = *a2;
  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *((_DWORD *)a2 + 4);
  *a4 = 0;
  v11 = v6;
  v7 = sub_1800653A8(a1, (__int64)&v10, &pvar);
  if ( v7 >= 0 )
  {
    v8 = pvar.vt == 65;
    *a3 = 0LL;
    *a4 = 0;
    if ( v8 )
    {
      *a3 = pvar.bstrblobVal.pData;
      *a4 = pvar.lVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      v7 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
