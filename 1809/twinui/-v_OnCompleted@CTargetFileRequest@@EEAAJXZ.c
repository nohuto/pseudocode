/*
 * XREFs of ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x18030D900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801399B0 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FC308 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180305150 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180306E20 (BindCtx_CreateWithObjectParam_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTargetFileRequest::v_OnCompleted(CTargetFileRequest *this)
{
  int v2; // esi
  __int64 v3; // rbx
  IBindCtx *v4; // rcx
  LPVOID v6[4]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v7[24]; // [rsp+50h] [rbp-30h] BYREF
  int v8; // [rsp+68h] [rbp-18h]
  CDummyUnknown *v9; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+30h] BYREF

  v11 = 0LL;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CTargetFileRequest *)((char *)this + 48),
         &v11);
  if ( v2 >= 0 )
  {
    v3 = 0LL;
    v10 = 0LL;
    if ( *((_QWORD *)this + 47) )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_QWORD *)this + 47), *((_QWORD *)this + 46), &v9) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        BindCtx_CreateWithObjectParam_0(v4, v9, &v10);
        v3 = v10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 120LL))(v11, v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 56),
    (wil::ActivityThreadWatcher *)v6);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)this + 56,
    v2);
  if ( v8 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  wil::details::StoredCallContextInfo::ClearMessage(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v2;
}
