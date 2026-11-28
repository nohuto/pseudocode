/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001A260
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001A4D0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AB74 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180020704 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  unsigned int i; // esi
  __int64 v6; // rbx
  PSLIST_ENTRY v7; // rax
  _SLIST_ENTRY *Next; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+22h] [rbp-3Eh]
  _BYTE v16[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v17; // [rsp+54h] [rbp-Ch]
  __int16 v18; // [rsp+56h] [rbp-Ah]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    v14 = 56;
    *(_OWORD *)&v16[16] = 0LL;
    v15 = 0LL;
    v17 = 0;
    *(_QWORD *)v16 = 0LL;
    v18 = 0;
    *(_QWORD *)&v16[26] = 0x61200020000LL;
    BYTE2(v15) = 1;
    *(_OWORD *)&v16[6] = MobTabEventGuid;
    WORD2(v15) = 1554;
    EtwLogTraceEvent(v3, &v14);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v2[2],
      135LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  v4 = (void *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 23) = 0LL;
  }
  SetEvent(*((HANDLE *)this + 19));
  WaitForSingleObject(*((HANDLE *)this + 16), 0xFFFFFFFF);
  for ( i = 0; i < *((_DWORD *)this + 139); ++i )
  {
    v6 = 16LL * i;
    UnregisterWait(*(HANDLE *)(v6 + *((_QWORD *)this + 68) + 8));
    *(_QWORD *)(v6 + *((_QWORD *)this + 68) + 8) = 0LL;
    SH<void *,SH_HANDLE>::Reset(v6 + *((_QWORD *)this + 68));
  }
  v7 = InterlockedFlushSList((PSLIST_HEADER)this + 50);
  if ( v7 )
  {
    do
    {
      Next = v7->Next;
      _aligned_free(v7);
      v7 = Next;
    }
    while ( Next );
  }
  v9 = (__int64 *)((char *)this + 560);
  v10 = 6LL;
  do
  {
    v11 = *v9++;
    *(_DWORD *)(v11 + 12) = 0;
    --v10;
  }
  while ( v10 );
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
  CServiceModule::ShutdownDisabledPenProcesses(this);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      136LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v12 = WPP_GLOBAL_Control;
  }
  v13 = v12[7];
  if ( v13 )
  {
    *(_OWORD *)&v16[16] = 0LL;
    *(_QWORD *)&v16[26] = 0x61200020000LL;
    v15 = 0LL;
    v17 = 0;
    *(_QWORD *)v16 = 0LL;
    v18 = 0;
    v14 = 56;
    BYTE2(v15) = 2;
    *(_OWORD *)&v16[6] = MobTabEventGuid;
    WORD2(v15) = 1554;
    EtwLogTraceEvent(v13, &v14);
  }
}
