/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18002C320
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180010910 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180029698 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180035044 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  unsigned int v14; // r15d
  struct IUnknown *v15; // rbx
  unsigned int v16; // edi
  unsigned int v17; // r13d
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rcx
  int v22; // ebx
  IUnknown *v23; // rcx
  void *v24; // rcx
  __int64 *v26; // r14
  __int64 *v27; // rcx
  int (__fastcall **v28)(_QWORD, GUID *, __int64 *); // rax
  int v29; // r14d
  int v30; // [rsp+20h] [rbp-58h]
  struct IUnknown *v31; // [rsp+40h] [rbp-38h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  __int64 v34; // [rsp+58h] [rbp-20h] BYREF
  __int64 v35[3]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  unsigned int v38; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+58h]
  __int64 v40; // [rsp+D8h] [rbp+60h]

  v40 = a4;
  v39 = a3;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  if ( a2 )
  {
    v11 = *a2;
    v38 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v11 + 24))(a2, &v38);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v12,
        v30);
      return v13;
    }
    v14 = a6;
    v15 = 0LL;
    v16 = a5;
    v31 = 0LL;
    if ( v7 )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IUnknown **))(*a2 + 32))(
             a2,
             0LL,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v31) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, struct IUnknown *, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, v7, v31, 0LL);
      v15 = v31;
      if ( v31 )
      {
        if ( v14 != 7 )
        {
          if ( *(_DWORD *)(v10 + 24) != v16 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(v10 + 32), v31) )
          {
            if ( (a7 & 1) != 0 )
            {
              CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v10 - 88, v16, v15, v14);
              Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)(v10 + 32), (__int64)v15);
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(v10 + 32));
            }
            *(_DWORD *)(v10 + 24) = v16;
          }
LABEL_16:
          v15 = v31;
          v8 = v39;
        }
        v7 = v40;
        goto LABEL_18;
      }
    }
    v17 = 0;
    if ( !v38 )
    {
      v10 = a1;
LABEL_18:
      if ( v15 )
      {
        v31 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
      }
      v22 = a7;
      goto LABEL_21;
    }
    while ( 1 )
    {
      v18 = *a2;
      v32 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v18 + 32))(
             a2,
             v17,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v32) < 0 )
        goto LABEL_12;
      v19 = v32;
      if ( v14 == 7 )
        goto LABEL_12;
      if ( *(_DWORD *)(a1 + 24) == v16 )
      {
        if ( !v32 && !*(_QWORD *)(a1 + 32) )
          goto LABEL_12;
        v20 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
        if ( v20 && v32 )
        {
          if ( v20 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v32 )
            goto LABEL_12;
          v28 = *v20;
          v35[0] = 0LL;
          v34 = 0LL;
          if ( (*v28)(v20, &GUID_00000000_0000_0000_c000_000000000046, v35) >= 0 )
          {
            v29 = (**v19)(v19, &GUID_00000000_0000_0000_c000_000000000046, &v34);
            if ( v29 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v35[0] + 16LL))(v35[0]);
            if ( v29 >= 0 && v35[0] == v34 )
              goto LABEL_12;
          }
        }
      }
      v26 = (__int64 *)(a1 + 32);
      if ( (a7 & 1) == 0 )
        break;
      CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, v16, v19, v14);
      if ( (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v26 != v19 )
      {
        v35[0] = (__int64)v19;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v35);
        v27 = v35;
        v35[0] = *v26;
        *v26 = (__int64)v19;
LABEL_39:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v27);
      }
      *(_DWORD *)(a1 + 24) = v16;
LABEL_12:
      v21 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v32;
      if ( v32 )
      {
        v32 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v21)[2])(v21);
      }
      if ( ++v17 >= v38 )
      {
        v10 = a1;
        goto LABEL_16;
      }
    }
    v27 = (__int64 *)(a1 + 32);
    goto LABEL_39;
  }
  v22 = a7;
  v14 = a6;
  v16 = a5;
  CSyncIAMEventHandler::_HandleActivationForMonitor(a1 - 88, 0LL, a3, a4, a5, a6, a7);
LABEL_21:
  v23 = *(IUnknown **)(v10 - 72);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v23, &stru_1804886B0, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64 *, __int64, __int64, unsigned int, unsigned int, int))(*(_QWORD *)ppvOut
                                                                                                 + 24LL))(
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
