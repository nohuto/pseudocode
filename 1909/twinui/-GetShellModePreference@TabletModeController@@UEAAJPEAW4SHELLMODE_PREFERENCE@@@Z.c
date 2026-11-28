/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18004B030
 * Callers:
 *     <none>
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18004A718 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18004BB38 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        enum SHELLMODE_PREFERENCE *a2)
{
  HKEY *v2; // rsi
  unsigned int v3; // edi
  int v5; // ebx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = (HKEY *)&si128;
  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v5 = 2;
  while ( (int)SHRegGetDWORD(*v2, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell", L"SignInMode", &v8) < 0
       || v8 > 2 )
  {
    ++v3;
    ++v2;
    if ( v3 >= 2 )
      goto LABEL_4;
  }
  *(_DWORD *)a2 = v8;
LABEL_4:
  if ( v3 == 2 )
  {
    if ( Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0)
      && (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8
      || IsPPIEdition() )
    {
      v5 = 0;
    }
    *(_DWORD *)a2 = v5;
  }
  return 0LL;
}
