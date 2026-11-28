/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801B56AC
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1801B606C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1801B84F4 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18003AA7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAIAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAI2@Z @ 0x1801B4008 (--$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAE.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1801B5674 (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x1801B5BC4 (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, int a2)
{
  char v3; // si
  int v4; // eax
  int v5; // eax
  char v6; // al
  int v7; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 == 1 && !*(_BYTE *)(a1 + 140) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1);
      if ( v4 >= 0 )
        v3 = 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1099LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v4);
      *(_BYTE *)(a1 + 140) = v3;
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 144);
    if ( *(_BYTE *)(a1 + 148)
      || ((CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1),
           v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1),
           v5 >= 0)
        ? (v6 = 1)
        : (wil::details::in1diag3::_Log_Hr(
             retaddr,
             1051LL,
             (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
             (const char *)(unsigned int)v5),
           v6 = 0),
          (*(_BYTE *)(a1 + 148) = v6) != 0) )
    {
      v7 = CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)a1);
      if ( v7 >= 0 )
      {
        pftDueTime = (_FILETIME)-300000000LL;
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_ade08872bf0a4cde4024ec805f1037dc_::_lambda_invoker_cdecl_,
                            (PVOID)a1,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)(a1 + 152),
          ThreadpoolTimer);
        if ( *(_QWORD *)(a1 + 152) )
          SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 152), &pftDueTime, 0, 0);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1056LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v7);
      }
    }
  }
  pftDueTime = (_FILETIME)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,unsigned int &,bool &>(
           &StringRawBuffer,
           (LPCWSTR *)&pftDueTime,
           &v12,
           a1 + 148,
           a1 + 144,
           a1 + 140);
}
