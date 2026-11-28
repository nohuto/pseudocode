/*
 * XREFs of ??$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA?AV?$com_ptr_t@UIDeviceInformationStatics@Enumeration@Devices@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18002E3E0
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x180034FAC (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
const WCHAR *__fastcall wil::GetActivationFactory<Windows::Devices::Enumeration::IDeviceInformationStatics>(
        const WCHAR *a1,
        __int64 a2,
        unsigned int a3)
{
  HSTRING_HEADER *v4; // rdi
  __int64 v5; // rcx
  int ActivationFactory; // eax
  const WCHAR *v8[4]; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER v9; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8[2] = (const WCHAR *)-2LL;
  v8[3] = a1;
  v8[0] = (const WCHAR *)L"Windows.Devices.Enumeration.DeviceInformation";
  *(_QWORD *)a1 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, v8, a3);
  v5 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  ActivationFactory = RoGetActivationFactory(v4[1].Reserved.Reserved1, &GUID_c17f100e_3a46_4a78_8013_769dc9b97390, a1);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1625LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)ActivationFactory);
    __debugbreak();
  }
  return a1;
}
