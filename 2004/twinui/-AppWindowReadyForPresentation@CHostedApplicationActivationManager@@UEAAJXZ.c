/*
 * XREFs of ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18012F0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180118C44 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180130D6C (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::AppWindowReadyForPresentation(
        CHostedApplicationActivationManager *this)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 64) = 1;
  CHostedApplicationActivationManager::_MaybeFireAppReady((CHostedApplicationActivationManager *)((char *)this - 56));
  v3 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
              (_QWORD *)this + 18,
              &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  return 0LL;
}
