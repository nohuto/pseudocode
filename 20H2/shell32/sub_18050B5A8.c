/*
 * XREFs of sub_18050B5A8 @ 0x18050B5A8
 * Callers:
 *     sub_18050AC88 @ 0x18050AC88 (sub_18050AC88.c)
 *     sub_18051BF7C @ 0x18051BF7C (sub_18051BF7C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050A0D0 @ 0x18050A0D0 (sub_18050A0D0.c)
 *     sub_18050A274 @ 0x18050A274 (sub_18050A274.c)
 *     sub_18050A358 @ 0x18050A358 (sub_18050A358.c)
 *     sub_18050A434 @ 0x18050A434 (sub_18050A434.c)
 *     sub_18050A640 @ 0x18050A640 (sub_18050A640.c)
 *     sub_18050AC1C @ 0x18050AC1C (sub_18050AC1C.c)
 *     sub_180521628 @ 0x180521628 (sub_180521628.c)
 */

__int64 __fastcall sub_18050B5A8(
        PCNZWCH lpString2,
        const WCHAR *a2,
        int a3,
        void **a4,
        _DWORD *a5,
        _WORD *a6,
        unsigned int a7)
{
  int v8; // edi
  int v10; // ebx
  _DWORD *v11; // r12
  _WORD *v12; // rsi
  __int64 v13; // r8
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  void *Src; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  void *v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-18h] BYREF
  size_t Size; // [rsp+D8h] [rbp+58h] BYREF

  v8 = a3;
  v10 = -2147024809;
  if ( !a4 )
    return (unsigned int)v10;
  v11 = a5;
  if ( !a5 )
    return (unsigned int)v10;
  v12 = a6;
  *a4 = 0LL;
  if ( v12 )
    *v12 = 0;
  if ( a3 == 1 )
  {
    v10 = 0;
LABEL_38:
    if ( v10 < 0 )
      return (unsigned int)v10;
    goto LABEL_39;
  }
  if ( !(unsigned int)sub_18050AC1C() )
  {
    if ( !lpString2 )
      return (unsigned int)v10;
    v14 = 0;
    if ( (int)sub_18050A274((__int64)lpString2, &v23, v13) < 0 )
      goto LABEL_25;
    memset(&pvar, 0, sizeof(pvar));
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(
            v23,
            &xmmword_1806025D0,
            &pvar);
    if ( v10 < 0 )
    {
      if ( v8 != 3 )
      {
        v10 = 0;
        v14 = 1;
      }
    }
    else
    {
      if ( pvar.bstrblobVal.pData && pvar.lVal )
      {
        Src = 0LL;
        LODWORD(Size) = 0;
        v21 = 0LL;
        v10 = sub_18050A640(v15, a2, pvar.cac.pElems, pvar.ulVal, &Src, (int *)&Size, &v21);
        if ( v10 >= 0 )
        {
          v10 = sub_1800A6D5C(v16, 64, (unsigned int)Size, a4);
          if ( v10 >= 0 )
          {
            memcpy(*a4, Src, (unsigned int)Size);
            if ( v12 && v21 )
              sub_180055790(v12, a7, v21);
            *v11 = Size;
          }
        }
      }
      else if ( v8 != 3 )
      {
        v14 = 1;
      }
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( v10 < 0 )
    {
LABEL_25:
      Src = 0LL;
      LODWORD(v21) = 0;
      v10 = sub_180521628(lpString2, &Src, &v21);
      if ( v10 < 0 )
        goto LABEL_33;
      v24 = 0LL;
      LODWORD(Size) = 0;
      v25 = 0LL;
      v10 = sub_18050A640(v17, a2, (char *)Src, v21, &v24, (int *)&Size, &v25);
      if ( v10 >= 0 )
      {
        v10 = sub_1800A6D5C(v18, 64, (unsigned int)Size, a4);
        if ( v10 >= 0 )
        {
          memcpy(*a4, v24, (unsigned int)Size);
          if ( v12 && v25 )
            sub_180055790(v12, a7, v25);
          *v11 = Size;
        }
      }
      LocalFree(Src);
      if ( v10 < 0 )
      {
LABEL_33:
        if ( v8 != 3 )
        {
          v10 = 0;
          v14 = 1;
        }
      }
    }
    if ( v14 )
      v8 = sub_18050A0D0(lpString2) + 1;
    goto LABEL_38;
  }
  v8 = sub_18050A0D0(lpString2) + 1;
  v10 = 0;
LABEL_39:
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    if ( v8 == 2 )
      return (unsigned int)sub_18050A358((__int64)a4, (__int64)v11, v12, a7);
    else
      return (unsigned int)sub_18050A434((__int64)a4, (__int64)v11, v12, a7);
  }
  return (unsigned int)v10;
}
