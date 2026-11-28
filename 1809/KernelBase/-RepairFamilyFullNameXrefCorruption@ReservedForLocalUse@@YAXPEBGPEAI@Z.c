/*
 * XREFs of ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x1800DF46C
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18001A7E0 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSRRepairPresent @ 0x18008B978 (IsSRRepairPresent.c)
 *     LogRuntimePackageFamilyRegistryCorrupt @ 0x1800DF088 (LogRuntimePackageFamilyRegistryCorrupt.c)
 *     LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x1800DF168 (LogRuntimePackageFamilyRegistryCorruptCannotRepair.c)
 */

void __fastcall ReservedForLocalUse::RepairFamilyFullNameXrefCorruption(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  LogRuntimePackageFamilyRegistryCorrupt((__int64)this, (__int64)this);
  v5 = -2147024769;
  if ( !IsSRRepairPresent() || (v5 = SRRepair(0LL, 0LL, 0LL, a2), v5 < 0) )
  {
    LogRuntimePackageFamilyRegistryCorruptCannotRepair(v5, (__int64)this);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20E,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v5);
  }
}
