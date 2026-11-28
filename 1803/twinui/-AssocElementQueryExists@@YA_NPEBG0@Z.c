/*
 * XREFs of ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180060630
 * Callers:
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x1801DC2F0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1801E01A8 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180043A48 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1801DA76C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

bool __fastcall AssocElementQueryExists(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  __int64 *v5; // rax
  const struct _GUID *v6; // rcx
  const struct _GUID *v7; // r8
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v9 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(&v9);
  if ( (int)AssocElemCreateForClass(v6, a1, v7, (void **)v5) >= 0 )
    v3 = (*(int (__fastcall **)(__int64, __int64, const unsigned __int16 *))(*(_QWORD *)v9 + 48LL))(v9, 17760256LL, a2) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v3;
}
