/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1801BE830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1801BF2F8 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        struct IInspectable *a2,
        HSTRING *a3)
{
  int HasPackageQueryCapability; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  struct IInspectable *v12; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HSTRING string; // [rsp+58h] [rbp+28h] BYREF

  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this);
  v6 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      115LL,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasPackageQueryCapability);
    return v6;
  }
  if ( a3 )
    *a3 = 0LL;
  if ( a2 && a3 )
  {
    v12 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    v11 = 0LL;
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
           &v11);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = v11;
      WindowsDeleteString(string);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &string);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v8 = WindowsDuplicateString(string, a3);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v6 = 0;
          goto LABEL_16;
        }
        v9 = 133LL;
      }
      else
      {
        v9 = 132LL;
      }
    }
    else
    {
      v9 = 131LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
    return v6;
  }
  return 2147942487LL;
}
