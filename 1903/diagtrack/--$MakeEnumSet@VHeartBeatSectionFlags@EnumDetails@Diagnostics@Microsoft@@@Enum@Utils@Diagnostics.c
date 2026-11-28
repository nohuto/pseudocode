/*
 * XREFs of ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180004340
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__ @ 0x180002030 (_dynamic_initializer_for__Microsoft--Diagnostics--HeartBeat--k_agentHeartBeatSections__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__ @ 0x180002080 (_dynamic_initializer_for__Microsoft--Diagnostics--HeartBeat--k_defaultHeartBeatSections__.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF3A0 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E04AC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1704 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
        _DWORD *a1,
        unsigned int **a2)
{
  unsigned int *v2; // r8
  unsigned int *v3; // r10
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = a2[1];
  for ( *a1 = 0; v2 != v3; a1[(unsigned __int64)(unsigned int)v4 >> 5] |= 1 << (v4 & 0x1F) )
  {
    v4 = *v2;
    if ( v4 >= 9 )
    {
      std::_Xout_of_range("invalid bitset<N> position");
      JUMPOUT(0x18002FA89LL);
    }
    ++v2;
  }
  return a1;
}
