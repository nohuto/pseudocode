/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B6388
 * Callers:
 *     _lambda_6818a3153419127f529b1ec4653b9135_::operator() @ 0x1800E8FF4 (_lambda_6818a3153419127f529b1ec4653b9135_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(a1, a2);
}
