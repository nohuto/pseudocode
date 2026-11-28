/*
 * XREFs of ?Commit@TransactionBase@details@NetSetup2@@QEAAXXZ @ 0x1802414B8
 * Callers:
 *     ?DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z @ 0x18019CEE0 (-DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F100 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall NetSetup2::details::TransactionBase::Commit(NetSetup2::details::TransactionBase *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NetSetupCommit(*(_QWORD *)this);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1564LL,
      (__int64)"internal\\onecorenet\\inc\\netsetupcxx.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
}
