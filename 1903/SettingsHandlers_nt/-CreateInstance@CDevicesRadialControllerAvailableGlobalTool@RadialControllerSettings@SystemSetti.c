/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801C5ADC
 * Callers:
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C7A50 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180124DD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C50B0 (--0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        int a3,
        HSTRING **a4)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v4; // rbx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v7; // rax
  HSTRING *v8; // rsi
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v15; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v16; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = a2;
  v15 = a1;
  *a4 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v7 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)operator new(
                                                                                                  0x100uLL,
                                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    v4 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CDevicesRadialControllerAvailableGlobalTool(v7);
    v17 = v4;
    v8 = (HSTRING *)v4;
  }
  if ( v8 )
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set(v8 + 26, &v16);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Microsoft::WRL::Wrappers::HString::Set(v8 + 27, &v15);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v17 = 0LL;
        *((_DWORD *)v4 + 56) = a3;
        v9 = 0;
        *a4 = v8;
        goto LABEL_12;
      }
      v10 = 833LL;
    }
    else
    {
      v10 = 832LL;
    }
    v11 = (unsigned int)v12;
  }
  else
  {
    v9 = -2147024882;
    v10 = 831LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v11);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v9;
}
