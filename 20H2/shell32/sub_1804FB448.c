/*
 * XREFs of sub_1804FB448 @ 0x1804FB448
 * Callers:
 *     sub_1804FBBC0 @ 0x1804FBBC0 (sub_1804FBBC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FB448(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  BYTE *v11; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-30h] BYREF
  LONG v13; // [rsp+58h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)a3 + 48LL))(
         a3,
         &stru_18064F898,
         a4);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a3)(a3, &stru_1805FE440, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, BYTE **, LONG *))(*(_QWORD *)v10 + 40LL))(v10, &v11, &v13);
      if ( v7 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 352);
        pvar.vt = 65;
        pvar.bstrblobVal.pData = v11;
        pvar.lVal = v13;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v8 + 152LL))(
               v8,
               a2,
               &xmmword_180602690,
               &pvar);
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
