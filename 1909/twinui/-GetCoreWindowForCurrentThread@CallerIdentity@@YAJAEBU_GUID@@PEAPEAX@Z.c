/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B6AC
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18008B638 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008B770 (--$GetActivationFactory@V-$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Foundatio.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCurrentThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  int v6; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, const struct _GUID *); // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, const struct _GUID *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v9 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic>>(
         string,
         &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, const struct _GUID *)))(*(_QWORD *)v9 + 48LL))(
      v9,
      &v8);
    if ( v8 )
    {
      v6 = (**v8)(v8, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, a2);
      v7 = v8;
      v4 = v6;
      if ( v8 )
      {
        v8 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, const struct _GUID *)))(*v7)[2])(v7);
      }
    }
    else
    {
      v4 = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
