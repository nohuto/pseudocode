/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003DF0
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040F0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180016C04 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800190EC (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001B134 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000BECC (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000D0C2 (memcpy_0.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     wcscmp_0 @ 0x18000D0DA (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x18001DB1C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, char a3, int a4)
{
  int v4; // r11d
  bool v8; // r13
  bool v9; // r15
  bool v10; // r12
  __int64 v11; // r14
  char v12; // si
  int v13; // edi
  BOOL v14; // r8d
  __int64 v15; // r10
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  int v18; // ecx
  void *v19; // rax
  int v20; // ecx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  unsigned int v26; // r9d
  __int64 v27; // r8
  char v28; // [rsp+78h] [rbp+10h]
  BOOL v29; // [rsp+80h] [rbp+18h]

  v4 = a4;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      51LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
    v4 = a4;
  }
  v8 = (a3 & 2) != 0;
  v9 = (a3 & 1) != 0;
  v10 = (a3 & 8) != 0;
  v11 = 0LL;
  v12 = a2 & 1;
  v13 = a2 & 2;
  if ( *((_DWORD *)this + 95) )
  {
    v14 = (a3 & 4) != 0;
    v29 = v14;
    do
    {
      v15 = 8 * v11;
      LOBYTE(v16) = 0;
      v28 = 0;
      v17 = *(_QWORD **)(8 * v11 + *((_QWORD *)this + 46));
      v18 = *((_DWORD *)v17 + 8);
      if ( v9 )
      {
        v26 = *((_DWORD *)this + 71);
        v16 = 0LL;
        if ( v26 )
        {
          while ( 1 )
          {
            v27 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v16);
            if ( *(_DWORD *)(v27 + 4) == v18 )
              break;
            v16 = (unsigned int)(v16 + 1);
            if ( (unsigned int)v16 >= v26 )
            {
              LOBYTE(v16) = 0;
              v15 = 8 * v11;
              v14 = v29;
              goto LABEL_7;
            }
          }
          LOBYTE(v16) = *(_BYTE *)(v27 + 8);
          v15 = 8 * v11;
          v14 = v29;
          v28 = v16;
        }
      }
LABEL_7:
      if ( v14 != (v18 == v4) )
        goto LABEL_43;
      if ( v8 )
      {
        if ( wcscmp_0((const wchar_t *)v17 + 279, L"Default") )
          goto LABEL_43;
        LOBYTE(v16) = v28;
        v15 = 8 * v11;
      }
      if ( v9 && (*(_DWORD *)(*v17 + 12LL) || (_BYTE)v16) )
        goto LABEL_43;
      if ( v10 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 48LL))(*v17) )
          goto LABEL_43;
        v15 = 8 * v11;
      }
      if ( v12 && *((_DWORD *)v17 + 270) == 1 )
      {
        v19 = (void *)v17[139];
        if ( v19 && v17[140] )
        {
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              19LL,
              &WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
              "PENSERVICE_CPenProcess::Stop");
            v19 = (void *)v17[139];
          }
          SetEvent(v19);
          if ( WaitForSingleObject((HANDLE)v17[136], 0xBB8u) )
            TerminateProcess((HANDLE)v17[136], 0);
          v15 = 8 * v11;
        }
        *((_DWORD *)v17 + 270) = 2;
      }
      if ( v13 )
      {
        CPenProcess::Relinquish((CPenProcess *)v17);
        v15 = 8 * v11;
      }
      if ( *((_DWORD *)v17 + 270) != 1 )
      {
        v20 = *((_DWORD *)this + 95);
        if ( (unsigned int)v11 < v20 - 1 )
        {
          memcpy_0(
            (void *)(*((_QWORD *)this + 46) + v15),
            (const void *)(*((_QWORD *)this + 46) + 8LL * (unsigned int)(v11 + 1)),
            (unsigned int)(8 * (v20 - v11) - 8));
          v20 = *((_DWORD *)this + 95);
        }
        *((_DWORD *)this + 95) = v20 - 1;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 282, 0xFFFFFFFF) == 1 )
        {
          *((_DWORD *)v17 + 270) = 487424;
          *((_DWORD *)v17 + 8) = 0;
          v21 = (void *)v17[138];
          if ( v21 )
          {
            CloseHandle(v21);
            v17[138] = 0LL;
          }
          v22 = (void *)v17[136];
          if ( v22 )
          {
            CloseHandle(v22);
            v17[136] = 0LL;
          }
          v23 = (void *)v17[137];
          if ( v23 )
          {
            ReleaseMutex(v23);
            CloseHandle((HANDLE)v17[137]);
            v17[137] = 0LL;
          }
          v24 = (void *)v17[139];
          if ( v24 )
          {
            CloseHandle(v24);
            v17[139] = 0LL;
          }
          v25 = (void *)v17[140];
          if ( v25 )
          {
            CloseHandle(v25);
            v17[140] = 0LL;
          }
          memset_0((char *)v17 + 36, 0, 0x208uLL);
          memset_0((char *)v17 + 558, 0, 0x208uLL);
          operator delete(v17);
        }
        goto LABEL_39;
      }
LABEL_43:
      v11 = (unsigned int)(v11 + 1);
LABEL_39:
      v4 = a4;
      v14 = v29;
    }
    while ( (unsigned int)v11 < *((_DWORD *)this + 95) );
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
