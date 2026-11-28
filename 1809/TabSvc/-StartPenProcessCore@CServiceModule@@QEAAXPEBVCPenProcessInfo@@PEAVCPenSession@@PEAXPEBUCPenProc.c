/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005F60 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006750 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001A5B8 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001A72C (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800040B0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800041A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004390 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004630 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 *     memset_0 @ 0x18000DE1E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x18001ECB8 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  const struct CPenProcessStartInfo *v6; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // r9d
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // r15d
  int v16; // r8d
  void *v17; // rdx
  char *v18; // rdi
  unsigned int v19; // eax
  unsigned int v20; // esi
  unsigned int v21; // ecx
  int v22; // eax
  CPenProcess *v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // ebp
  void *v26; // rax
  void *v27; // rax
  void *v28; // r14
  void *v29; // [rsp+68h] [rbp+10h] BYREF

  v6 = a5;
  if ( !*((_DWORD *)a2 + 3) && !*((_DWORD *)a5 + 2) && !*((_BYTE *)a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    }
    return;
  }
  if ( !*((_DWORD *)a5 + 4) || (v10 = *((_DWORD *)this + 91), v11 = 0, !v10) )
  {
LABEL_4:
    v12 = *(_QWORD *)a2;
    v29 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(const struct CPenProcessInfo *, void *, void **))(v12 + 64))(a2, a4, &v29) )
      goto LABEL_17;
    v13 = operator new(0x470uLL);
    v14 = v13;
    if ( !v13 )
      goto LABEL_17;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v15 = 1;
    v13[3] = 1LL;
    *((_DWORD *)v13 + 270) = 0;
    *((_DWORD *)v13 + 8) = 0;
    memset_0((char *)v13 + 36, 0, 0x414uLL);
    *((_DWORD *)v14 + 282) = 1;
    v14[138] = 0LL;
    v14[136] = 0LL;
    v14[137] = 0LL;
    v14[139] = 0LL;
    v14[140] = 0LL;
    if ( !(unsigned int)CPenProcess::Init((CPenProcess *)v14, a2, a3)
      || !(unsigned int)CPenProcess::GetDuplicateToken((CPenProcess *)v14, v29, (void **)v14 + 138, *(_DWORD *)v6) )
    {
      goto LABEL_47;
    }
    v17 = (void *)v14[138];
    *(_OWORD *)(v14 + 1) = *(_OWORD *)v6;
    v14[3] = *((_QWORD *)v6 + 2);
    if ( (unsigned int)CPenProcess::CreateProcessW((CPenProcess *)v14, v17, v16) )
      *((_DWORD *)v14 + 270) = 1;
    else
      v15 = 0;
    if ( !v15 )
      goto LABEL_47;
    if ( !*((_DWORD *)v6 + 4) )
      goto LABEL_47;
    v18 = (char *)this + 272;
    v19 = *((_DWORD *)this + 91);
    v20 = v19 + 1;
    if ( v19 + 1 < v19 )
      goto LABEL_47;
    v21 = *((_DWORD *)this + 90);
    if ( v21 >= v20 )
      goto LABEL_14;
    if ( v21 >= 0x7FFFFFFF )
    {
      v22 = -2147024882;
      goto LABEL_15;
    }
    v24 = 2 * v21;
    if ( 2 * v21 <= v20 )
      v24 = v20;
    v25 = v24;
    if ( *((CServiceModule **)this + 44) == (CServiceModule *)((char *)this + 272) )
    {
      v26 = operator new[](saturated_mul(v24, 8uLL));
      *((_QWORD *)this + 44) = v26;
      if ( !v26 )
      {
        v22 = -2147024882;
        goto LABEL_15;
      }
      memcpy_0(v26, (char *)this + 272, 8LL * *((unsigned int *)this + 90));
    }
    else
    {
      v27 = operator new[](saturated_mul(v24, 8uLL));
      v28 = v27;
      if ( !v27 )
      {
        v22 = -2147024882;
LABEL_15:
        if ( v22 >= 0 )
        {
          *(_QWORD *)(*((_QWORD *)v18 + 10) + 8LL * (unsigned int)(*((_DWORD *)v18 + 23) - 1)) = v14;
          goto LABEL_17;
        }
LABEL_47:
        CPenProcess::Release((CPenProcess *)v14);
LABEL_17:
        if ( v29 != a4 )
          SH<void *,SH_HANDLE>::Reset(&v29);
        return;
      }
      memcpy_0(v27, *((const void **)v18 + 10), 8LL * *((unsigned int *)v18 + 22));
      operator delete[](*((void **)v18 + 10));
      *((_QWORD *)v18 + 10) = v28;
    }
    *((_DWORD *)v18 + 22) = v25;
LABEL_14:
    *((_DWORD *)v18 + 23) = v20;
    v22 = 0;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v23 = *(CPenProcess **)(*((_QWORD *)this + 44) + 8LL * v11);
    if ( v23 )
    {
      if ( *((_DWORD *)v23 + 8) == *((_DWORD *)a3 + 1) && *(const struct CPenProcessInfo **)v23 == a2 )
        break;
    }
    if ( ++v11 >= v10 )
      goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  CPenProcess::EnsureRunning(v23, v6, 1, *((_DWORD *)v6 + 5));
}
