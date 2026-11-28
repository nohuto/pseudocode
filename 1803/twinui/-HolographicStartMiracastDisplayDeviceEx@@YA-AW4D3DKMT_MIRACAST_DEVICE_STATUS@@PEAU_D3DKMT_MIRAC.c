/*
 * XREFs of ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x1803B71DC
 * Callers:
 *     StartMiracastDisplayDeviceWithActivityId @ 0x1803B72F0 (StartMiracastDisplayDeviceWithActivityId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1800B2A0C (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 */

__int64 __fastcall HolographicStartMiracastDisplayDeviceEx(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h]

  v9[0] = 0LL;
  v11 = 0LL;
  v2 = -2147483647;
  v7 = -2147483647;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Holographic.Miracast.HolographicMiracastControl",
    0x41u,
    0x40u);
  v3 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  string = 0LL;
  if ( (int)RoGetActivationFactory(v3, &GUID_3ce0a8d5_e118_4188_aa0d_706e847f5fdc, v9) < 0
    || (int)Microsoft::WRL::Wrappers::HString::Set<260>(&string, (const WCHAR *)(a1 + 4)) < 0
    || (v4 = *(_QWORD *)(a1 + 528),
        v5 = *(_QWORD *)v9[0],
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)(a1 + 536),
        (*(int (__fastcall **)(__int64, HSTRING, __int64, HSTRING_HEADER *, int *))(v5 + 48))(
          v9[0],
          string,
          v4,
          &hstringHeader,
          &v7) < 0) )
  {
    v7 = -2147483647;
  }
  else
  {
    v2 = v7;
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return v2;
}
