/*
 * XREFs of ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800DDE08
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE4C0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@W4EThemeAction@12@@Z @ 0x1800DD1C0 (--0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@W4EThemeAction@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
        const unsigned __int16 *a1,
        int a2,
        __int64 *a3)
{
  int v6; // edi
  void *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v6 = -2147024882;
  *a3 = 0LL;
  v14 = 0LL;
  v7 = operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v7 )
  {
    v10 = SystemSettings::DataModel::CHighContrastThemeAction::CHighContrastThemeAction((__int64)v7, a2);
    v14 = v10;
  }
  if ( v10 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a1[v11] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a1, v11, v13, (STRSAFE_LPWSTR *)(v10 + 216));
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      *a3 = v10;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v6;
}
