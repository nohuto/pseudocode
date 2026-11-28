/*
 * XREFs of ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18000807C
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180245050 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180247568 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800080DC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall AssocElementQueryExists(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // r8
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  if ( (int)AssocElemCreateForClass(v5, a1, v6, &v8) >= 0 )
    v3 = (*(int (__fastcall **)(void *, __int64, const unsigned __int16 *))(*(_QWORD *)v8 + 48LL))(v8, 17760256LL, a2) >= 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return v3;
}
