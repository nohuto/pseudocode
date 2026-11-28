/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run @ 0x18007F1E0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run(
        CMarshaledInterface *a1)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  v2 = CMarshaledInterface::_Unmarshal(a1 + 3, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, &ppv, 0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x275u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v2);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(void *, CMarshaledInterface::CMarshalStream *, CMarshaledInterface::CMarshalStream *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1[4]._spMarshal.ptr_,
           a1[2]._spMarshal.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x277u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v3);
  }
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *)&ppv);
}
