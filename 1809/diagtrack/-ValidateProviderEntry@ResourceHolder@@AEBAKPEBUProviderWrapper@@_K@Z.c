/*
 * XREFs of ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1802600EC
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18025FB04 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ??$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z @ 0x18025EE80 (--$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z.c)
 */

__int64 __fastcall ResourceHolder::ValidateProviderEntry(
        ResourceHolder *this,
        const struct ProviderWrapper *a2,
        unsigned __int64 a3)
{
  char *v5; // r9
  unsigned int v6; // r8d
  const struct ProviderWrapper *v7; // rdx

  if ( *(_DWORD *)a2 == 1414939991
    && (v5 = (char *)a2 + *((unsigned int *)a2 + 1), v5 >= (char *)a2)
    && (unsigned __int64)v5 <= a3
    && (!EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_2090309944_62552897_FeatureDescriptorDetails)
      ? (const struct ProviderWrapper *)(v7 = a2, v6 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL))
      : (v6 = *((_DWORD *)a2 + 3), v7 = (const struct ProviderWrapper *)((char *)a2 + 16)),
        ResourceHolder::ValidateRecord<ResourceIndex>(this, v7, v6)) )
  {
    return 0LL;
  }
  else
  {
    return 13LL;
  }
}
