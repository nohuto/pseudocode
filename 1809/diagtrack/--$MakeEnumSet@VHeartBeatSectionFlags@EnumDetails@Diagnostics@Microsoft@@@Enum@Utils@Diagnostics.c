/*
 * XREFs of ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$07@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180004340
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__ @ 0x180002090 (_dynamic_initializer_for__Microsoft--Diagnostics--HeartBeat--k_agentHeartBeatSections__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__ @ 0x1800020E0 (_dynamic_initializer_for__Microsoft--Diagnostics--HeartBeat--k_defaultHeartBeatSections__.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6148 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D73F4 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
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

  *a1 = 0;
  v2 = *a2;
  v3 = a2[1];
  if ( *a2 != v3 )
  {
    do
    {
      v4 = *v2;
      if ( v4 >= 8 )
      {
        std::_Xout_of_range("invalid bitset<N> position");
        JUMPOUT(0x180038C45LL);
      }
      ++v2;
      a1[(unsigned __int64)(unsigned int)v4 >> 5] |= 1 << (v4 & 0x1F);
    }
    while ( v2 != v3 );
  }
  return a1;
}
