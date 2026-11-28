/*
 * XREFs of ?IsBetterCompatibilityThanThis@DesktopMatchInformation@@QEAA_NW4IconLayoutCompatibility@@0_K1PEBUMatchingWorkspaceMapping@@1@Z @ 0x18055AAD0
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x18055A15C (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x18055AA9C (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 */

bool __fastcall DesktopMatchInformation::IsBetterCompatibilityThanThis(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        struct MatchingWorkspaceMapping *a6,
        unsigned __int64 a7)
{
  char v7; // r10
  bool v8; // r11
  unsigned __int64 v10; // rax
  bool v11; // dl
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r10

  v7 = 1;
  v8 = a3 == a2 && a2;
  if ( a2 != 2 || *(_DWORD *)(a1 + 16) != 2 )
    v7 = 0;
  if ( v8 && (unsigned int)(*(_DWORD *)(a1 + 20) - 3) <= 1 )
    return a4 < *(_QWORD *)(a1 + 24);
  if ( !v7 )
    return a2 > a3;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = a5 < v10;
  if ( a5 == v10 )
  {
    CountOutOfOrderMapEntries(*(const struct MatchingWorkspaceMapping **)(a1 + 40), *(_QWORD *)(a1 + 48));
    v12 = CountOutOfOrderMapEntries(a6, a7);
    return v12 < v13;
  }
  return v11;
}
