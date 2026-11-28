/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180011930
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180011D2C (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180011E0C (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180012250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x180013D50 (-IsHintSupported@CEdgeInvoker@@UEAAHXZ.c)
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180182C58 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180182E44 (-_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ.c)
 */

__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        char a4,
        struct tagPOINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  int v9; // r15d
  int v10; // ebx
  struct IEdgeUiInput **v11; // rsi
  unsigned __int64 v12; // rdi
  struct IEdgeUiInput *v13; // rcx
  int (__fastcall **v14)(struct IEdgeUiInput *, GUID *, CEdgeInvoker **); // rax
  int v15; // r14d
  void (*v16)(void); // rax
  void (*v17)(void); // rax
  _DWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  bool v22; // r9
  __int64 (__fastcall *v23)(CEdgeInvoker *__hidden); // rax
  int IsHintSupported; // eax
  __int64 v25; // rcx
  CEdgeInvoker *v26; // rcx
  CEdgeInvoker *v27; // rcx
  __int64 v29; // rdx
  bool v31; // [rsp+31h] [rbp-A0h] BYREF
  char v32; // [rsp+32h] [rbp-9Fh]
  CEdgeInvoker *v33; // [rsp+38h] [rbp-99h] BYREF
  CEdgeInvoker *v34; // [rsp+40h] [rbp-91h] BYREF
  int v35; // [rsp+48h] [rbp-89h]
  BOOL fPending; // [rsp+50h] [rbp-81h] BYREF
  BOOL v37; // [rsp+54h] [rbp-7Dh] BYREF
  int v38; // [rsp+58h] [rbp-79h] BYREF
  LPVOID Context; // [rsp+60h] [rbp-71h] BYREF
  LPVOID v40; // [rsp+68h] [rbp-69h] BYREF
  int v41; // [rsp+70h] [rbp-61h]
  bool *v42; // [rsp+78h] [rbp-59h]
  struct IEdgeUiMouseInvocation **v43; // [rsp+80h] [rbp-51h]
  char pData[32]; // [rsp+90h] [rbp-41h] BYREF
  int *v45; // [rsp+B0h] [rbp-21h]
  __int64 v46; // [rsp+B8h] [rbp-19h]
  CEdgeInvoker **v47; // [rsp+C0h] [rbp-11h]
  __int64 v48; // [rsp+C8h] [rbp-9h]

  v32 = a4;
  v9 = -2147024809;
  *a6 = 0;
  v10 = -1;
  v42 = a6;
  v11 = (struct IEdgeUiInput **)((char *)this + 168);
  *a7 = 0LL;
  v12 = 0LL;
  v43 = a7;
  while ( 1 )
  {
    v13 = *v11;
    if ( *v11 && a2 )
    {
      if ( v13 == a2 )
        break;
      v14 = *(int (__fastcall ***)(struct IEdgeUiInput *, GUID *, CEdgeInvoker **))v13;
      v34 = 0LL;
      v33 = 0LL;
      if ( (*v14)(v13, &GUID_00000000_0000_0000_c000_000000000046, &v34) >= 0 )
      {
        v15 = (**(__int64 (__fastcall ***)(struct IEdgeUiInput *, GUID *, CEdgeInvoker **))a2)(
                a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v33);
        if ( v15 >= 0 )
        {
          v16 = *(void (**)(void))(*(_QWORD *)v33 + 16LL);
          if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release();
          else
            v16();
        }
        v17 = *(void (**)(void))(*(_QWORD *)v34 + 16LL);
        if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release();
        else
          v17();
        if ( v15 >= 0 && v34 == v33 )
          break;
      }
    }
    ++v12;
    ++v11;
    if ( v12 >= 9 )
      goto LABEL_16;
  }
  v10 = v12;
LABEL_16:
  if ( ((unsigned int)(v10 - 2) <= 1 || (unsigned int)(v10 - 4) <= 3)
    && (v10 != 2
     || !CEdgeUiManager::_IsTaskViewVisible((CEdgeUiManager *)((char *)this - 152))
     && !CEdgeUiManager::_IsStartScreenVisible((CEdgeUiManager *)((char *)this - 152))) )
  {
    v33 = 0LL;
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v40 = &`EdgeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_18055A9C8;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055A9C8);
      qword_18055A9C8 = v29;
      atexit(lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      v41 = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v40);
    }
    v18 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( v18 && *v18 )
    {
      v40 = 0LL;
      if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &v37, &v40) && v37 )
      {
        v34 = (CEdgeInvoker *)&`EdgeTelemetry::Instance'::`2'::wrapper;
        v40 = &qword_18055A9C8;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055A9C8);
        qword_18055A9C8 = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        v35 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v34);
      }
      LODWORD(v34) = 1;
      v38 = v10;
      v19 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
      v21 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(v20, v19) + 8);
      if ( *(_DWORD *)v21 > 5u
        && (*((_QWORD *)v21 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v21 + 3) & 0x200000000000LL) == *((_QWORD *)v21 + 3) )
      {
        v45 = &v38;
        v47 = &v34;
        v46 = 4LL;
        v48 = 4LL;
        TlgWrite(v21, &unk_180488747, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v9 = CEdgeUiManager::_AcquireInvokerForComponent(
           (char *)this - 152,
           dword_18047F2F8[v10],
           &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           &v33);
    if ( v9 >= 0 )
    {
      v34 = 0LL;
      if ( ((**(int (__fastcall ***)(CEdgeInvoker *, GUID *, CEdgeInvoker **))v33)(
              v33,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              &v34) < 0
         || ((v23 = *(__int64 (__fastcall **)(CEdgeInvoker *__hidden))(*(_QWORD *)v34 + 32LL),
              v23 != CEdgeInvoker::IsHintSupported)
           ? (IsHintSupported = ((__int64 (*)(void))v23)())
           : (IsHintSupported = CEdgeInvoker::IsHintSupported(v34)),
             IsHintSupported))
        && (int)CEdgeUiManager::_TryShowEdgeHint((CEdgeUiManager *)((char *)this - 152), a2, a3, v22, a5, &v31) >= 0
        && v31
        && !v32 )
      {
        v9 = 0;
        *v42 = 1;
      }
      else
      {
        v25 = *((_QWORD *)this + 39);
        if ( v25 )
        {
          *((_QWORD *)this + 39) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        if ( v33 )
          (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v33 + 8LL))(v33);
        *v43 = v33;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Invoke_Mouse_HitSingleEdge, dword_18047F2F8[v10]);
      }
      v26 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    v27 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  return (unsigned int)v9;
}
