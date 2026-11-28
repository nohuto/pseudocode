/*
 * XREFs of ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803AAC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x1803A6750 (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1803A78AC (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1803A78AC.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803AB0A4 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::GetCustomProperty(
        CObservableItemCollection *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // rcx
  char *v12; // [rsp+30h] [rbp-48h] BYREF
  struct IInspectable *v13; // [rsp+38h] [rbp-40h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-38h] BYREF
  struct IInspectable *v15; // [rsp+48h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = GetPropertyNamespace(a2) - 1;
  if ( !v6 )
  {
    v10 = *((_QWORD *)this + 26);
    if ( !v10 )
      return 0;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v10 + 48LL))(
                           v10,
                           a2,
                           a3);
  }
  if ( v6 == 1 )
    return (unsigned int)CheckAndReportError<unsigned short const,5>(v7, (__int64)L"name");
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v8 = (*(__int64 (__fastcall **)(char *, HSTRING, struct IInspectable **))(*((_QWORD *)this + 1) + 48LL))(
         (char *)this + 8,
         a2,
         &v15);
  if ( v8 >= 0 )
  {
    v12 = (char *)this - 32;
    v13 = v15;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
           a3,
           &StringRawBuffer,
           &v13,
           (unsigned int *)this + 34,
           &v12);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v8;
}
