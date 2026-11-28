/*
 * XREFs of _lambda_aab45e7a2601076547739f3cd6cc28c9_::__lambda_aab45e7a2601076547739f3cd6cc28c9_ @ 0x18000C3D8
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000C230 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ??_G?$CTaskWrapper@AEBV_lambda_aab45e7a2601076547739f3cd6cc28c9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18000C390 (--_G-$CTaskWrapper@AEBV_lambda_aab45e7a2601076547739f3cd6cc28c9_@@@ComTaskPool@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_aab45e7a2601076547739f3cd6cc28c9_::__lambda_aab45e7a2601076547739f3cd6cc28c9_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  result = Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 2);
  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
