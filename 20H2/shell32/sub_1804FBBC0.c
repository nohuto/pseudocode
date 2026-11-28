/*
 * XREFs of sub_1804FBBC0 @ 0x1804FBBC0
 * Callers:
 *     sub_1804FBA10 @ 0x1804FBA10 (sub_1804FBA10.c)
 * Callees:
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FB448 @ 0x1804FB448 (sub_1804FB448.c)
 */

__int64 __fastcall sub_1804FBBC0(__int64 a1, __int64 a2, LONG a3)
{
  __int64 v4; // rcx
  int v6; // ebx
  void *ppv; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT v10; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT v11; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v12; // [rsp+80h] [rbp+27h] BYREF

  v10.lVal = a3;
  v4 = *(_QWORD *)(a1 + 328);
  v10.vt = 19;
  if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v4 + 160LL))(
         v4,
         a2,
         &xmmword_180602690,
         &pvar) < 0 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
    if ( v6 >= 0 )
    {
      v6 = sub_18007CB14(L"prop:System.DefaultSaveLocationDisplay", (__int64)&v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &unk_180602510,
               &v12);
        if ( v6 >= 0 )
        {
          v11.vt = 19;
          v11.lVal = 1;
          v6 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_180602528,
                 &v11);
          if ( v6 >= 0 )
            v6 = sub_1804FB448(a1 - 24, a2, (__int64)ppv, (__int64)&v10);
          PropVariantClear(&v11);
        }
        PropVariantClear(&v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    v6 = PROPSYS_407(pvar.bstrblobVal.pData, pvar.ulVal, 0LL, &stru_1805F4710, &ppv);
    if ( v6 >= 0 )
    {
      v6 = sub_1804FB448(a1 - 24, a2, (__int64)ppv, (__int64)&v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    PropVariantClear(&pvar);
  }
  PropVariantClear(&v10);
  return (unsigned int)v6;
}
