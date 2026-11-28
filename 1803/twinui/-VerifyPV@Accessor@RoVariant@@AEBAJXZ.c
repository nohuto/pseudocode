/*
 * XREFs of ?VerifyPV@Accessor@RoVariant@@AEBAJXZ @ 0x1800AA668
 * Callers:
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800A9C00 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019DF60 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1801B5CC8 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z @ 0x1801B5D08 (-GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RoVariant::Accessor::VerifyPV(RoVariant::Accessor *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 7 )
    return 0LL;
  result = 2147650720LL;
  if ( v1 < 0 )
    return (unsigned int)v1;
  return result;
}
