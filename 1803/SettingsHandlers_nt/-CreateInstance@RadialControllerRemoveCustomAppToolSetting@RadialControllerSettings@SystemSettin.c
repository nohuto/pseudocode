/*
 * XREFs of ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801F0518
 * Callers:
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180205950 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1800F7934 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE428 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F03B0 (--0RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
        const WCHAR *a1,
        int a2,
        HSTRING **a3)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v5; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v6; // rax
  HSTRING *v7; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const WCHAR *v15; // [rsp+50h] [rbp+8h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    "na",
    0x38u,
    "RemoveCustomAppToolSetting::CreateInstance: appId=%ws",
    a1);
  *a3 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v6 = (SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *)operator new(
                                                                                                 0xE8uLL,
                                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xE8uLL);
    v5 = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::RadialControllerRemoveCustomAppToolSetting(v8);
    v16 = v5;
    v8 = 0LL;
    v7 = (HSTRING *)v5;
  }
  if ( v8 )
    operator delete(v8);
  if ( v7 )
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            v7 + 27,
            &v15);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v16 = 0LL;
      *((_DWORD *)v5 + 56) = a2;
      v9 = 0;
      *a3 = v7;
      goto LABEL_11;
    }
    v11 = (unsigned int)v12;
    v10 = 62LL;
  }
  else
  {
    v9 = -2147024882;
    v10 = 61LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    (const char *)v11);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v9;
}
