/*
 * XREFs of ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B980
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EC0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006130 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800064F0 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180014980 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000BE40 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000BE4C (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000BE98 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000D232 (memcpy_0.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180013EAC (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 */

struct CPenSession *__fastcall CServiceModule::CreatePenSession(CServiceModule *this, int a2)
{
  CPenSession *v4; // rax
  unsigned int v5; // edx
  CPenSession *v6; // rbx
  char *v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // ebp
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v13; // eax
  unsigned int v14; // r14d
  void *v15; // rax
  void *v16; // rax
  void *v17; // r15

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
      a2);
  v4 = (CPenSession *)operator new(0x58uLL);
  v6 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = a2;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *(_DWORD *)v4 = 1;
    *((_WORD *)v4 + 4) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (char *)this + 192;
    v8 = *((_DWORD *)v7 + 23);
    v9 = v8 + 1;
    if ( v8 + 1 < v8 )
      goto LABEL_16;
    v10 = *((_DWORD *)v7 + 22);
    if ( v10 >= v9 )
      goto LABEL_9;
    if ( v10 >= 0x7FFFFFFF )
    {
      v11 = -2147024882;
      goto LABEL_10;
    }
    v13 = 2 * v10;
    if ( v13 <= v9 )
      v13 = v9;
    v14 = v13;
    if ( *((char **)v7 + 10) == v7 )
    {
      v15 = operator new[](saturated_mul(v13, 8uLL));
      *((_QWORD *)v7 + 10) = v15;
      if ( !v15 )
      {
        v11 = -2147024882;
        goto LABEL_10;
      }
      memcpy_0(v15, v7, 8LL * *((unsigned int *)v7 + 22));
    }
    else
    {
      v16 = operator new[](saturated_mul(v13, 8uLL));
      v17 = v16;
      if ( !v16 )
      {
        v11 = -2147024882;
LABEL_10:
        if ( v11 >= 0 )
        {
          *(_QWORD *)(*((_QWORD *)v7 + 10) + 8LL * (unsigned int)(*((_DWORD *)v7 + 23) - 1)) = v6;
          goto LABEL_12;
        }
LABEL_16:
        CPenSession::`scalar deleting destructor'(v6, v5);
        v6 = 0LL;
        goto LABEL_12;
      }
      memcpy_0(v16, *((const void **)v7 + 10), 8LL * *((unsigned int *)v7 + 22));
      operator delete[](*((void **)v7 + 10));
      *((_QWORD *)v7 + 10) = v17;
    }
    *((_DWORD *)v7 + 22) = v14;
LABEL_9:
    *((_DWORD *)v7 + 23) = v9;
    v11 = 0;
    goto LABEL_10;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      33LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::CreatePenSession");
  return v6;
}
