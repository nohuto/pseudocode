/*
 * XREFs of sub_180432F7C @ 0x180432F7C
 * Callers:
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 *     sub_180433530 @ 0x180433530 (sub_180433530.c)
 *     sub_180514480 @ 0x180514480 (sub_180514480.c)
 */

__int64 __fastcall sub_180432F7C(IUnknown *punkSite, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = sub_180433150(punkSite, 0);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    lpVtbl = punkSite[77].lpVtbl;
    if ( !lpVtbl )
      lpVtbl = punkSite[67].lpVtbl;
    if ( (*((int (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, __int64 *))lpVtbl->QueryInterface
          + 8))(
           lpVtbl,
           punkSite[78].lpVtbl,
           &stru_1805F4A18,
           &v10) < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a2, a3);
    }
    else
    {
      v13[0] = v11;
      v13[1] = v10;
      v6 = sub_180514480(v13, v8, &stru_1805F4A18, &v12);
      if ( v6 >= 0 )
      {
        v6 = sub_180433530(punkSite, (__int64)a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
