/*
 * XREFs of ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803775A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::SetServiceProvider(
        TouchpadVolumeGestureHandler *this,
        struct IServiceProvider *a2)
{
  char *v2; // rsi
  __int64 *v4; // rcx
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 24;
  v4 = (__int64 *)((char *)this + 24);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
           &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
           v2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        63LL,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_TouchpadSettingsManager,
           &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
           (char *)this + 40);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        64LL,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  }
  return 0LL;
}
