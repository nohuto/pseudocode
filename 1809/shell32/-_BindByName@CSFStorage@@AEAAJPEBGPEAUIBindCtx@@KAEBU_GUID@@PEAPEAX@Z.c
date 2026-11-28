/*
 * XREFs of ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x18045B5A4
 * Callers:
 *     ?OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18045B000 (-OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18045B040 (-OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_2 @ 0x1802EDE9C (BindCtx_SetMode_2.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045B770 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::_BindByName(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v8; // rcx
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPBC v12; // [rsp+38h] [rbp-40h] BYREF

  *a6 = 0LL;
  v9 = CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pv);
  if ( v9 >= 0 )
  {
    v9 = BindCtx_SetMode_2(v8, a4, &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(CSFStorage *, LPVOID, LPBC, const struct _GUID *, void **))(*(_QWORD *)this + 40LL))(
             this,
             pv,
             v12,
             a5,
             a6);
      ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
