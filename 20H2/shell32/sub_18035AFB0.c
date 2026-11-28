/*
 * XREFs of sub_18035AFB0 @ 0x18035AFB0
 * Callers:
 *     sub_18035B0D0 @ 0x18035B0D0 (sub_18035B0D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035C0AC @ 0x18035C0AC (sub_18035C0AC.c)
 */

__int64 __fastcall sub_18035AFB0(__int64 a1, unsigned int a2, __int64 a3, const IID *a4, void **ppv)
{
  char v5; // r14
  HRESULT v8; // ebx
  IUnknown *v10; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *v11; // [rsp+38h] [rbp-50h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-48h] BYREF

  v5 = a2;
  *ppv = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 32) + 24LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         &stru_1805F4710,
         &v10);
  if ( v8 >= 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))v10->lpVtbl->QueryInterface)(v10, a4, ppv);
    }
    else
    {
      v8 = sub_18035C0AC(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), &stru_1805F4710, &v11);
      if ( v8 >= 0 )
      {
        prgpunkStores[0] = v11;
        prgpunkStores[1] = v10;
        v8 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
      }
    }
    ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v8;
}
