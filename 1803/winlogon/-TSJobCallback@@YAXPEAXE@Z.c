/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x140022620
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14001D22C (-AsyncLogoff@@YAKK@Z.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x1400207F8 (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140021788 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140021B4C (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall TSJobCallback(PVOID a1, unsigned __int8 a2)
{
  PVOID v2; // rbx
  void *v3; // r12
  int v4; // esi
  __int64 v5; // rax
  _DWORD *v6; // r14
  void *v7; // rdi
  DWORD v8; // eax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  DWORD v11; // esi
  _DWORD *v12; // rax
  unsigned int v13; // esi
  HANDLE v14; // rax
  DWORD LastError; // eax
  DWORD v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  _QWORD *v19; // rbx
  void *v20; // rcx
  void *v21; // rcx
  int v22; // [rsp+30h] [rbp-78h]
  void *v23; // [rsp+40h] [rbp-68h] BYREF
  PVOID v24; // [rsp+48h] [rbp-60h] BYREF
  DWORD v25; // [rsp+50h] [rbp-58h]
  int v26; // [rsp+54h] [rbp-54h]
  void *v27; // [rsp+58h] [rbp-50h]
  int JobObjectInformation[4]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a1;
  v24 = a1;
  v3 = 0LL;
  v27 = 0LL;
  v4 = a2;
  v22 = a2;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_140091C80) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_140091C80;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_140091C78 )
  {
    if ( v4 )
    {
      ReadSysProcsFromRegistry();
      v3 = (void *)*((_QWORD *)v2 + 2);
      v27 = v3;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 1) = 0LL;
      v5 = 0LL;
    }
    else
    {
      v5 = *((_QWORD *)v2 + 1);
    }
    if ( v5 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      CloseHandle(*((HANDLE *)v2 + 2));
      *((_QWORD *)v2 + 2) = 0LL;
    }
    if ( v3 )
      goto LABEL_45;
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0LL;
    if ( QueryInformationJobObject(*(HANDLE *)v2, JobObjectBasicProcessIdList, JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v25 = v8, v8 == 234) )
    {
      if ( !JobObjectInformation[0] )
        goto LABEL_40;
      v11 = 8 * JobObjectInformation[0] + 8;
      v12 = WLAlloc(v11);
      v6 = v12;
      v23 = v12;
      if ( !v12 )
        goto LABEL_40;
      if ( QueryInformationJobObject(*(HANDLE *)v2, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v25 = v8, v8 == 234) )
      {
        v13 = 0;
        v26 = 0;
        while ( v13 < v6[1] )
        {
          if ( v7 )
            CloseHandle(v7);
          v14 = OpenProcess(0x101000u, 0, v6[2 * v13 + 2]);
          v7 = v14;
          if ( v14 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v13 + 2], v14) )
            {
              v3 = v7;
              v27 = v7;
              v7 = 0LL;
              goto LABEL_40;
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x8Au,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              LastError);
          }
          v26 = ++v13;
        }
        goto LABEL_40;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_40:
        if ( v6 )
          UHHeapFree(&v23);
        if ( v7 )
          CloseHandle(v7);
        v4 = v22;
LABEL_45:
        if ( v3 )
        {
          *((_QWORD *)v2 + 2) = v3;
          if ( !RegisterWaitForSingleObject((PHANDLE)v2 + 1, v3, TSJobCallback, v2, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x8Bu,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                v16);
            }
            *((_QWORD *)v2 + 1) = 0LL;
            CloseHandle(*((HANDLE *)v2 + 2));
            *((_QWORD *)v2 + 2) = 0LL;
          }
        }
        if ( !*((_QWORD *)v2 + 1) && !v4 && *(_QWORD *)(*((_QWORD *)v2 + 4) + 24LL) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree(&v24);
          v2 = v24;
        }
        if ( v2 )
          v17 = *((_QWORD *)v2 + 1);
        else
          v17 = 0LL;
        v18 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v17);
        if ( v18 == (void *)-1LL )
        {
          v19 = v24;
          if ( v24 )
          {
            v20 = (void *)*((_QWORD *)v24 + 1);
            if ( v20 )
            {
              UnregisterWait(v20);
              v19[1] = 0LL;
            }
            v21 = (void *)v19[2];
            if ( v21 )
            {
              CloseHandle(v21);
              v19[2] = 0LL;
            }
            UHHeapFree(&v24);
          }
          dword_140091C78 = 1;
        }
        else if ( v18 )
        {
          UnregisterWait(v18);
        }
        goto LABEL_70;
      }
      v10 = 137;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_40;
      }
      v10 = 136;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v8);
    goto LABEL_40;
  }
  CleanupSysProcs();
LABEL_70:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
