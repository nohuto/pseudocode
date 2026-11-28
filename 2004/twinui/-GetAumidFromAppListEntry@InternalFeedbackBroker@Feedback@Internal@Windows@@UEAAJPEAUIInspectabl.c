/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x180217FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180218CD4 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        struct IInspectable *a2,
        HSTRING *a3)
{
  __int64 result; // rax
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF

  v11[1] = -2LL;
  result = Windows::Internal::Feedback::HasPackageQueryCapability(this);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a2 && a3 )
    {
      v11[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
      v10 = 0LL;
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
             &v10);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = v10;
        WindowsDeleteString(string);
        string = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, &string);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v6 = WindowsDuplicateString(string, a3);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v7 = 0;
            goto LABEL_14;
          }
          v8 = 134LL;
        }
        else
        {
          v8 = 133LL;
        }
      }
      else
      {
        v8 = 132LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)v6);
LABEL_14:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      return v7;
    }
    return 2147942487LL;
  }
  return result;
}
