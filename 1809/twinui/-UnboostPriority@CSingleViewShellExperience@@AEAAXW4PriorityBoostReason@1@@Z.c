/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18000977C
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___ @ 0x18020C438 (wil--details--ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___--_ScopeExitFn__lambda_a7f1.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_0892b5d6e8bbbb5224cd765ab176e94b___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke @ 0x18020D030 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_18020D030.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18020D0AC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18020DD28 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18000975C (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180020F7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSingleViewShellExperience::UnboostPriority(__int64 a1, int a2)
{
  const WCHAR *StringRawBuffer; // rsi
  const WCHAR *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  TraceLoggingHProvider v14; // r10
  UINT32 cData; // [rsp+20h] [rbp-69h]
  int v17; // [rsp+30h] [rbp-59h] BYREF
  int v18; // [rsp+34h] [rbp-55h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v22; // [rsp+80h] [rbp-9h]
  int v23; // [rsp+88h] [rbp-1h]
  int v24; // [rsp+8Ch] [rbp+3h]
  __int64 v25; // [rsp+90h] [rbp+7h]
  int v26; // [rsp+98h] [rbp+Fh]
  int v27; // [rsp+9Ch] [rbp+13h]
  int *v28; // [rsp+A0h] [rbp+17h]
  int v29; // [rsp+A8h] [rbp+1Fh]
  int v30; // [rsp+ACh] [rbp+23h]
  __int64 v31; // [rsp+B0h] [rbp+27h]
  int v32; // [rsp+B8h] [rbp+2Fh]
  int v33; // [rsp+BCh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( *(_BYTE *)(a1 + 140) )
      {
        *(_BYTE *)(a1 + 140) = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL))(*(_QWORD *)(a1 + 88), a1);
        if ( v8 < 0 )
        {
          v9 = 1152LL;
LABEL_11:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v9,
            (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v8,
            cData);
        }
      }
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      a1 + 144,
      0LL);
    CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1, v10, v11, v12, cData);
    if ( *(_BYTE *)(a1 + 141) )
    {
      v13 = *(_QWORD *)(a1 + 88);
      *(_BYTE *)(a1 + 141) = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 128LL))(v13, a1);
      if ( v8 < 0 )
      {
        v9 = 1143LL;
        goto LABEL_11;
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v5 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v7 + 8) > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x200000000000uLL);
    if ( (_BYTE)v7 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, StringRawBuffer);
      v24 = 0;
      v27 = 0;
      v18 = 0;
      v30 = 0;
      v33 = 0;
      v22 = &v17;
      v17 = a2;
      v25 = a1 + 141;
      v28 = &v18;
      v31 = a1 + 140;
      v23 = 4;
      v26 = 1;
      v29 = 4;
      v32 = 1;
      LOBYTE(v7) = TlgWrite(v14, &unk_1804E16D6, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v7;
}
