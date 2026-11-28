/*
 * XREFs of ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802294F0
 * Callers:
 *     ?IsSystemDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z @ 0x1800751E8 (-IsSystemDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x180228FB4 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 *     ?IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z @ 0x18022917C (-IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z.c)
 *     ?IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180229200 (-IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(
        CDisplayLanguageLocalData *this,
        const WCHAR *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  unsigned int v7; // edi

  *a3 = 0;
  v4 = 0;
  v7 = -2147023728;
  while ( v4 < (unsigned __int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / 694LL) )
  {
    if ( CompareStringOrdinal(a2, -1, (LPCWCH)(694LL * v4 + *(_QWORD *)this + 512LL), -1, 1) == 2 )
    {
      *a3 = v4;
      return 0;
    }
    ++v4;
  }
  return v7;
}
