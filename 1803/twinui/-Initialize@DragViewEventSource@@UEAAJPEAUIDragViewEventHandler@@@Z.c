/*
 * XREFs of ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x18017E310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DB04 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017E784 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18017F2C8 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Initialize(DragViewEventSource *this, struct IDragViewEventHandler *a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15[1] = -2LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Instance = DragViewTracker_CreateInstance(v4, (void **)this + 8);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.ViewManagement.ApplicationViewTransferContext",
      0x39u,
      0x38u);
    v7 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    ActivationFactory = RoGetActivationFactory(v7, &GUID_15a89d92_dd79_4b0b_bc47_d5f195f14661, &v14);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v10 = v14;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
        (char *)this + 72,
        0LL);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 48LL))(v10, (char *)this + 72);
      v6 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        LOBYTE(v11) = 3;
        wil::Feature<__WilFeatureTraits_Feature_TabShell>::ReportUsageToService(v12, v11);
        if ( *((struct IDragViewEventHandler **)this + 7) != a2 )
        {
          v15[0] = (__int64)a2;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
          v15[0] = *((_QWORD *)this + 7);
          *((_QWORD *)this + 7) = a2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
        }
        v6 = 0;
        goto LABEL_11;
      }
      v9 = 365LL;
    }
    else
    {
      v9 = 361LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    357LL,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)Instance);
  return v6;
}
