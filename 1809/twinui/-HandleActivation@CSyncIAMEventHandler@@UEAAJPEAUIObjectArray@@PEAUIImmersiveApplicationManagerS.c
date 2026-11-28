/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180030A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18000A310 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18002FBE0 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // r15d
  struct IUnknown *v15; // rbx
  int v16; // edi
  unsigned int v17; // r13d
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rsi
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD *); // rcx
  int v22; // ebx
  IUnknown *v23; // rcx
  void *v24; // rcx
  int (__fastcall **v26)(_QWORD, GUID *, __int64 *); // rax
  int v27; // r14d
  struct IUnknown *v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  __int64 v31; // [rsp+58h] [rbp-20h] BYREF
  __int64 v32[3]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  unsigned int v35; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v36; // [rsp+D0h] [rbp+58h]
  __int64 v37; // [rsp+D8h] [rbp+60h]

  v37 = a4;
  v36 = a3;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  if ( a2 )
  {
    v11 = *a2;
    v35 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v11 + 24))(a2, &v35);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (__int64)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
    v14 = a6;
    v15 = 0LL;
    v16 = a5;
    v28 = 0LL;
    if ( !v7 )
      goto LABEL_4;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IUnknown **))(*a2 + 32))(
           a2,
           0LL,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v28) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, struct IUnknown *, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, v7, v28, 0LL);
    v15 = v28;
    if ( v28 )
    {
      if ( v14 == 7 )
        goto LABEL_17;
      if ( *(_DWORD *)(v10 + 24) != v16 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(v10 + 32), v28) )
      {
        if ( (a7 & 1) != 0 )
        {
          CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v10 - 88, v16, (__int64)v15, v14);
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(v10 + 32), (__int64)v15);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(v10 + 32));
        }
        *(_DWORD *)(v10 + 24) = v16;
      }
    }
    else
    {
LABEL_4:
      v17 = 0;
      if ( !v35 )
      {
        v10 = a1;
        goto LABEL_18;
      }
      do
      {
        v18 = *a2;
        v29 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v18 + 32))(
               a2,
               v17,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v29) >= 0 )
        {
          v19 = v29;
          if ( v14 != 7 )
          {
            if ( *(_DWORD *)(a1 + 24) != v16 )
              goto LABEL_26;
            if ( v29 || *(_QWORD *)(a1 + 32) )
            {
              v20 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
              if ( !v20 || !v29 )
                goto LABEL_26;
              if ( v20 != (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v29 )
              {
                v26 = *v20;
                v32[0] = 0LL;
                v31 = 0LL;
                if ( (*v26)(v20, &GUID_00000000_0000_0000_c000_000000000046, v32) < 0 )
                  goto LABEL_26;
                v27 = (**v19)(v19, &GUID_00000000_0000_0000_c000_000000000046, &v31);
                if ( v27 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v32[0] + 16LL))(v32[0]);
                if ( v27 < 0 || v32[0] != v31 )
                {
LABEL_26:
                  if ( (a7 & 1) != 0 )
                  {
                    CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, v16, (__int64)v19, v14);
                    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(a1 + 32), (__int64)v19);
                  }
                  else
                  {
                    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 32));
                  }
                  *(_DWORD *)(a1 + 24) = v16;
                }
              }
            }
          }
        }
        v21 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v21)[2])(v21);
        }
        ++v17;
      }
      while ( v17 < v35 );
      v10 = a1;
    }
    v15 = v28;
    v8 = v36;
LABEL_17:
    v7 = v37;
LABEL_18:
    if ( v15 )
    {
      v28 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
    }
    v22 = a7;
    goto LABEL_21;
  }
  v22 = a7;
  v14 = a6;
  v16 = a5;
  CSyncIAMEventHandler::_HandleActivationForMonitor(a1 - 88, 0LL, a3, a4, a5, a6, a7);
LABEL_21:
  v23 = *(IUnknown **)(v10 - 72);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v23, &stru_1804A7A28, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64 *, __int64, __int64, int, int, int))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2,
      v8,
      v7,
      v16,
      v14,
      v22);
  v24 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
