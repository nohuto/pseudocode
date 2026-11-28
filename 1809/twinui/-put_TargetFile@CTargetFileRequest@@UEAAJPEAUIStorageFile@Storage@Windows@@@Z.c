/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18030D790
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801399B0 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x18030C1B4 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C10 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTargetFileRequest::put_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // edi
  CallerIdentity *v5; // rbx
  unsigned __int16 **v6; // rdx
  LPVOID v8[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]

  CallingProcessPackageFamilyName = *((_BYTE *)this + 32) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 32) )
  {
    v5 = (CTargetFileRequest *)((char *)this + 384);
    CoTaskMemFree(*((LPVOID *)this + 48));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 49, (__int64)a2);
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 72),
    (wil::ActivityThreadWatcher *)v8);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
    (CTargetFileRequest *)((char *)this + 72),
    CallingProcessPackageFamilyName);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::StoredCallContextInfo::ClearMessage(v8);
  return (unsigned int)CallingProcessPackageFamilyName;
}
