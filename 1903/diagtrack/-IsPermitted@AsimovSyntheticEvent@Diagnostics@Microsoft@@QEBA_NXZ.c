/*
 * XREFs of ?IsPermitted@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801AEE6C
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800595C0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::IsPermitted(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  const struct _GUID *v2; // rax
  unsigned int v4; // eax
  unsigned int v5; // eax

  v2 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)this + 56LL))(this);
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v2) )
    return 1;
  v4 = *((_DWORD *)this + 66);
  if ( (*((_BYTE *)this + 572) & 0x40) != 0 )
    v5 = v4 >> 2;
  else
    v5 = v4 >> 3;
  return v5 & 1;
}
