/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18001AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18001B438 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18001B648 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B6B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18001B7DC (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     TraceLoggingProviderEnabled @ 0x180044178 (TraceLoggingProviderEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801DE0F0 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801DE2F0 (-_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ.c)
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
  struct IEdgeUiInput **v7; // rsi
  int v10; // r14d
  signed int v11; // ebx
  unsigned __int64 v12; // rdi
  struct IEdgeUiInput *v13; // rcx
  int (__fastcall **v14)(struct IEdgeUiInput *, GUID *, __int64 *); // rax
  int v15; // r12d
  const struct _TlgProvider_t *v16; // rcx
  __int64 v17; // rcx
  EdgeTelemetry *v18; // rcx
  bool v19; // r9
  __int64 v20; // rcx
  bool v22; // [rsp+30h] [rbp-20h] BYREF
  struct IEdgeUiMouseInvocation *v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-10h] BYREF

  v7 = (struct IEdgeUiInput **)((char *)this + 184);
  v10 = -2147024809;
  v11 = -1;
  v12 = 0LL;
  *a6 = 0;
  *a7 = 0LL;
  while ( 1 )
  {
    v13 = *v7;
    if ( *v7 && a2 )
    {
      if ( v13 == a2 )
        break;
      v14 = *(int (__fastcall ***)(struct IEdgeUiInput *, GUID *, __int64 *))v13;
      v24[0] = 0LL;
      v23 = 0LL;
      if ( (*v14)(v13, &GUID_00000000_0000_0000_c000_000000000046, v24) >= 0 )
      {
        v15 = (**(__int64 (__fastcall ***)(struct IEdgeUiInput *, GUID *, struct IEdgeUiMouseInvocation **))a2)(
                a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v23);
        if ( v15 >= 0 )
          (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v23 + 16LL))(v23);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24[0] + 16LL))(v24[0]);
        if ( v15 >= 0 && (struct IEdgeUiMouseInvocation *)v24[0] == v23 )
          break;
      }
    }
    ++v12;
    ++v7;
    if ( v12 >= 9 )
      goto LABEL_13;
  }
  v11 = v12;
LABEL_13:
  if ( ((unsigned int)(v11 - 2) <= 1 || (unsigned int)(v11 - 4) <= 3)
    && (v11 != 2
     || !CEdgeUiManager::_IsTaskViewVisible((CEdgeUiManager *)((char *)this - 152))
     && !CEdgeUiManager::_IsStartScreenVisible((CEdgeUiManager *)((char *)this - 152))) )
  {
    v23 = 0LL;
    v16 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<EdgeTelemetry>::get(
                                              v13,
                                              lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( v16 && TraceLoggingProviderEnabled(v16, 0, 0LL) )
    {
      wil::details::static_lazy<EdgeTelemetry>::get(
        v17,
        lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      EdgeTelemetry::EdgeUiInvoked_(v18, v11, 1u);
    }
    v10 = CEdgeUiManager::_AcquireInvokerForComponent(
            (char *)this - 152,
            dword_1804D5750[v11],
            &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
            &v23);
    if ( v10 >= 0 )
    {
      v24[0] = 0LL;
      if ( ((**(int (__fastcall ***)(struct IEdgeUiMouseInvocation *, GUID *, __int64 *))v23)(
              v23,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              v24) < 0
         || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24[0] + 32LL))(v24[0]))
        && (int)CEdgeUiManager::_TryShowEdgeHint((CEdgeUiManager *)((char *)this - 152), a2, a3, v19, a5, &v22) >= 0
        && v22
        && !a4 )
      {
        v10 = 0;
        *a6 = 1;
      }
      else
      {
        v20 = *((_QWORD *)this + 41);
        if ( v20 )
        {
          *((_QWORD *)this + 41) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
        *a7 = v23;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Invoke_Mouse_HitSingleEdge, dword_1804D5750[v11]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  return (unsigned int)v10;
}
