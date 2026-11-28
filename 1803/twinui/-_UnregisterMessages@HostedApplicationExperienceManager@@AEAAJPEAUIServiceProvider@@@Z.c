/*
 * XREFs of ?_UnregisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2DD8
 * Callers:
 *     ?UnsubscribeFromServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C22C0 (-UnsubscribeFromServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::_UnregisterMessages(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 61) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      *((_DWORD *)this + 61) = 0;
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1245LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v5;
}
