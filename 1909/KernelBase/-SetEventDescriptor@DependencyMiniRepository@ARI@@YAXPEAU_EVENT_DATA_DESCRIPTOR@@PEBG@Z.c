/*
 * XREFs of ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800DF700
 * Callers:
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800DEF30 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800DF034 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800DF1D8 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800DF384 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800DF47C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800DF554 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800E0B70 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800E1C28 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800E1CD0 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800463F4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::SetEventDescriptor(
        ARI::DependencyMiniRepository *this,
        const wchar_t *a2,
        const unsigned __int16 *a3)
{
  const wchar_t *v3; // rbx
  __int64 v4; // r11
  int v5; // eax
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, &v6) < 0 )
  {
    v5 = 34;
    v3 = L"<String too big>";
  }
  else
  {
    v5 = 2 * v6 + 2;
  }
  *(_QWORD *)v4 = v3;
  *(_DWORD *)(v4 + 8) = v5;
  *(_DWORD *)(v4 + 12) = 0;
}
