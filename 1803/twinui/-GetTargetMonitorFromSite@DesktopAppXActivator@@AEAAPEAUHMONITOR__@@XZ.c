/*
 * XREFs of ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x18011D500
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x18011D5F0 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopAppXActivator::GetTargetMonitorFromSite(DesktopAppXActivator *this)
{
  __int64 v1; // rdi
  char *v2; // rbx
  __int64 v4; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF

  v1 = 0LL;
  ppvOut = 0LL;
  v2 = (char *)this + 8;
  punk = 0LL;
  LODWORD(v4) = 2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v2 + 32LL))(
    v2,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  LOBYTE(v2) = IUnknown_QueryService(
                 punk,
                 &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3,
                 &GUID_266fbc7e_490d_46ed_a96b_2274db252003,
                 &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( (_BYTE)v2 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v4) >= 0 )
      v1 = v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v1;
}
