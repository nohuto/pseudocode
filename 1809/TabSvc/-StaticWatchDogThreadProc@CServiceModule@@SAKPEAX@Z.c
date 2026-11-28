/*
 * XREFs of ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006750
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800040B0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180007970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18001566C (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800158D0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001A5B8 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sSl @ 0x18001D9EC (WPP_SF_sSl.c)
 */

__int64 __fastcall CServiceModule::StaticWatchDogThreadProc(int *a1)
{
  __int64 v2; // rsi
  int v3; // eax
  char v4; // r14
  char v5; // bp
  __int64 v6; // rcx
  HANDLE v7; // rax
  void *v8; // rdi
  DWORD v10; // ebp
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  int v13; // edx
  unsigned int v14; // ebp
  CServiceModule *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // edx
  __int64 v18; // r8
  struct CPenSession *v19; // rdi
  __int64 *v20; // rbp
  ULONG v21; // ecx
  CPenProcess *v22; // r10
  DWORD v23; // ebp
  DWORD v24; // ebp
  struct CPenSession *PenSession; // rax
  char LastError; // al
  BOOL v27; // eax
  char v28; // cl
  __int64 v29; // rdx
  struct CPenSession *v30; // rax
  const struct CPenProcessInfo *v31; // rdx
  HANDLE phToken; // [rsp+30h] [rbp-488h] BYREF
  __int128 v33; // [rsp+38h] [rbp-480h] BYREF
  __int64 v34; // [rsp+48h] [rbp-470h]
  HANDLE Handles[2]; // [rsp+50h] [rbp-468h] BYREF
  __int16 v36[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp-248h] BYREF

  if ( !a1 )
    return 2147942487LL;
  v2 = *((_QWORD *)a1 + 1);
  v3 = a1[1];
  v4 = 0;
  v34 = 1LL;
  v36[0] = 0;
  v5 = 0;
  v33 = 0LL;
  StringCchPrintfW((unsigned __int16 *)Name, 0x104uLL, L"%s%d%s", L"Global\\MSCTF.CtfWatchdogInstMutex", v3, v36);
  v6 = *a1;
  if ( !*(_DWORD *)(v2 + 4 * v6 + 736) )
  {
    while ( 1 )
    {
      v7 = OpenMutexW(0x100000u, 0, Name);
      v8 = v7;
      if ( !v7 )
        break;
      Handles[0] = *(HANDLE *)(v2 + 8LL * *a1 + 640);
      Handles[1] = v7;
      v10 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      ReleaseMutex(v8);
      CloseHandle(v8);
      if ( !v10 )
        goto LABEL_9;
      v23 = v10 - 1;
      if ( !v23 )
        goto LABEL_38;
      v24 = v23 - 127;
      if ( !v24 )
      {
LABEL_9:
        *(_DWORD *)(v2 + 4LL * *a1 + 736) = 1;
        goto LABEL_10;
      }
      if ( v24 == 1 )
        goto LABEL_38;
LABEL_10:
      v5 = 0;
      if ( v4 )
      {
        v11 = *(_DWORD *)(v2 + 364);
        v12 = 0;
        if ( v11 )
        {
          while ( 1 )
          {
            v22 = *(CPenProcess **)(*(_QWORD *)(v2 + 352) + 8LL * v12);
            if ( v22 )
            {
              if ( *((_DWORD *)v22 + 8) == a1[1] && *(_QWORD *)v22 == *(_QWORD *)(v2 + 8LL * *a1 + 544) )
                break;
            }
            if ( ++v12 >= v11 )
              goto LABEL_12;
          }
          v5 = 0;
          if ( (unsigned int)CPenProcess::EnsureRunning(v22, (const struct CPenProcessStartInfo *)&v33, 0, 0) )
            v4 = 0;
          goto LABEL_6;
        }
LABEL_12:
        v13 = *a1;
        if ( *a1 == 3 )
        {
          v14 = a1[1];
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              36,
              (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
              a1[1]);
            v15 = WPP_GLOBAL_Control;
          }
          v16 = *(_DWORD *)(v2 + 268);
          v17 = 0;
          if ( !v16 )
            goto LABEL_58;
          v18 = *(_QWORD *)(v2 + 256);
          while ( 1 )
          {
            v19 = *(struct CPenSession **)(v18 + 8LL * v17);
            if ( v19 )
            {
              if ( *((_DWORD *)v19 + 1) == v14 )
                break;
            }
            if ( ++v17 >= v16 )
              goto LABEL_58;
          }
          if ( v17 == -1 )
          {
LABEL_58:
            PenSession = CServiceModule::CreatePenSession((CServiceModule *)v2, v14);
            v15 = WPP_GLOBAL_Control;
            v19 = PenSession;
          }
          if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)v15 + 2),
              37LL,
              &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
              "PENSERVICE_CServiceModule::EnsurePenSession");
            v15 = WPP_GLOBAL_Control;
          }
          v20 = *(__int64 **)(v2 + 568);
          if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)v15 + 2),
              20LL,
              &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
              "PENSERVICE_CServiceModule::StartPenProcessAsUser");
            v15 = WPP_GLOBAL_Control;
          }
          if ( !v20 || !v19 )
          {
            if ( v15 == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)v15 + 28) & 4) == 0 )
              goto LABEL_36;
            v29 = 21LL;
LABEL_65:
            WPP_SF_s(
              *((_QWORD *)v15 + 2),
              v29,
              &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
              "PENSERVICE_CServiceModule::StartPenProcessAsUser");
            goto LABEL_36;
          }
          if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x10) != 0 )
            WPP_SF_sSl(
              *((_QWORD *)v15 + 2),
              22,
              v18,
              (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
              v20[68],
              *((_DWORD *)v19 + 1));
          v21 = *((_DWORD *)v19 + 1);
          phToken = 0LL;
          if ( !WTSQueryUserToken(v21, &phToken) )
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            {
              LastError = GetLastError();
              WPP_SF_sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                23,
                (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
                LastError);
            }
            goto LABEL_36;
          }
          if ( !byte_1800379D0 )
          {
            v27 = RegisterWaitForSingleObject(
                    (PHANDLE)(v2 + 168),
                    *(HANDLE *)(v2 + 136),
                    (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
                    (PVOID)v2,
                    0x23E38u,
                    8u);
            v28 = byte_1800379D0;
            if ( v27 )
              v28 = 1;
            byte_1800379D0 = v28;
          }
          CServiceModule::StartPenProcessCore(
            (CServiceModule *)v2,
            (const struct CPenProcessInfo *)v20,
            v19,
            phToken,
            (const struct CPenProcessStartInfo *)&v33);
          if ( phToken )
          {
            CloseHandle(phToken);
            phToken = 0LL;
          }
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            v29 = 24LL;
            goto LABEL_65;
          }
LABEL_36:
          a1[1] = *((_DWORD *)v19 + 1);
LABEL_37:
          v5 = 0;
          goto LABEL_6;
        }
        if ( v13 == 4 )
        {
          v30 = CServiceModule::EnsurePenSession((CServiceModule *)v2, a1[1]);
          v31 = *(const struct CPenProcessInfo **)(v2 + 576);
        }
        else
        {
          if ( v13 != 5 )
            goto LABEL_37;
          v30 = CServiceModule::EnsurePenSession((CServiceModule *)v2, a1[1]);
          v31 = *(const struct CPenProcessInfo **)(v2 + 584);
        }
        v19 = v30;
        CServiceModule::StartPenProcessAsSystem(
          (CServiceModule *)v2,
          v31,
          v30,
          (const struct CPenProcessStartInfo *)&v33);
        goto LABEL_36;
      }
LABEL_6:
      v6 = *a1;
      if ( *(_DWORD *)(v2 + 4 * v6 + 736) )
        goto LABEL_7;
    }
    if ( !v5 )
    {
      WaitForSingleObject(*(HANDLE *)(v2 + 8LL * *a1 + 640), 0x1388u);
      v5 = 1;
      goto LABEL_6;
    }
LABEL_38:
    v4 = 1;
    goto LABEL_10;
  }
LABEL_7:
  SetEvent(*(HANDLE *)(v2 + 8LL * (int)v6 + 688));
  *(_DWORD *)(v2 + 4LL * *a1 + 760) = 0;
  operator delete(a1);
  return 0LL;
}
