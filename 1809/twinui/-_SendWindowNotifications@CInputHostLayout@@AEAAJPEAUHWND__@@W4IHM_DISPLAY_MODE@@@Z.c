/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800993A0
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x180099130 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x180099674 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18009973C (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009986C (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800998C4 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18027FF68 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     McTemplateU0dpdddd @ 0x180280014 (McTemplateU0dpdddd.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, RTL_SRWLOCK *a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // edi
  LONG v11; // eax
  int v12; // eax
  __int64 v13; // r14
  __int64 v14; // r12
  __int64 left; // rdi
  int v16; // ecx
  __int64 v17; // r8
  void *v18; // rcx
  __int64 v19; // rcx
  RTL_SRWLOCK *v20; // rcx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // [rsp+40h] [rbp-69h]
  PVOID v26; // [rsp+48h] [rbp-61h] BYREF
  __int64 v27; // [rsp+50h] [rbp-59h] BYREF
  RTL_SRWLOCK *v28; // [rsp+58h] [rbp-51h] BYREF
  DWORD DueTime; // [rsp+60h] [rbp-49h]
  int v30; // [rsp+64h] [rbp-45h]
  int v31; // [rsp+68h] [rbp-41h]
  __int64 v32; // [rsp+70h] [rbp-39h] BYREF
  RTL_SRWLOCK *v33; // [rsp+78h] [rbp-31h] BYREF
  RTL_SRWLOCK *v34; // [rsp+80h] [rbp-29h] BYREF
  _QWORD Parameter[3]; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+A4h] [rbp-5h] BYREF
  int v38; // [rsp+B4h] [rbp+Bh]
  tagRECT v39; // [rsp+B8h] [rbp+Fh] BYREF

  v3 = a1 + 32;
  v34 = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v7 = a1 + 33;
  v28 = a2;
  v8 = 0LL;
  v33 = a1 + 33;
  v27 = 0LL;
  v32 = 0LL;
  v25 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          &a1[33],
          &v28,
          v9,
          &v26);
  v10 = v25;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v27);
  if ( v25 >= 0 )
  {
    v10 = -2147316575;
    v25 = -2147316575;
    if ( v26 < a1[34].Ptr )
    {
      Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v32, (char *)v7->Ptr + 8 * (_QWORD)v26);
      v8 = v32;
      v10 = 0;
      v25 = 0;
    }
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      v25 = v10;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
    goto LABEL_23;
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
  CRPCTimeout::CRPCTimeout(Parameter, DueTime);
  v28 = 0LL;
  v11 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v28);
  v27 = 0LL;
  v39.left = v11;
  v12 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v27);
  v26 = 0LL;
  v30 = v12;
  v31 = CoreQueryWindowService(
          a2,
          &SID_ApplicationFrameInputPaneEventHandler,
          &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          &v26);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v36 = 0;
  v38 = 2;
  SetRectEmpty(&rc);
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v36) < 0 )
    goto LABEL_15;
  v13 = v30;
  v14 = v31;
  left = v39.left;
  do
  {
    CInputHostLayout::_BroadcastNotificationToInternalListeners(a1, v36, a2, &rc, v38);
    if ( v36 == 1 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( left >= 0 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, tagRECT *, _QWORD))v28->Ptr + 3))(v28, &rc, a3);
      }
      else if ( v13 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0dpdddd(
            v16,
            (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
            1,
            (_DWORD)a2,
            rc.left,
            rc.top,
            rc.right,
            rc.bottom);
        if ( v14 < 0 )
        {
          SetRectEmpty(&v39);
          (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v27 + 24LL))(
            v27,
            &rc,
            &v39,
            &v39,
            &v39,
            a3);
        }
        else
        {
          (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *, tagRECT *, _QWORD))(*(_QWORD *)v26 + 32LL))(v26, a2, &rc, a3);
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0dpdddd(
            v24,
            (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
            1,
            (_DWORD)a2,
            rc.left,
            rc.top,
            rc.right,
            rc.bottom);
      }
LABEL_12:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      continue;
    }
    if ( v36 == 2 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( left < 0 )
      {
        if ( v13 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd(
              v22,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( v14 < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 32LL))(v27, a3);
          else
            (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, a2, a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd(
              v23,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
        }
      }
      else
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v28->Ptr + 4))(v28, a3);
      }
      goto LABEL_12;
    }
  }
  while ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v36) >= 0 );
  v10 = v25;
  v7 = v33;
  v3 = v34;
LABEL_15:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
  {
    *(_QWORD *)&v39.left = 0LL;
    v34 = a2;
    v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
            v7,
            &v34,
            v17,
            &v33);
    if ( v10 >= 0 )
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
              v7,
              v33);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v39.left);
  }
  ReleaseSRWLockExclusive(v3);
  v18 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v20->Ptr + 2))(v20);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v32);
  return (unsigned int)v10;
}
