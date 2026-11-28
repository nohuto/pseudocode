/*
 * XREFs of ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x18019C848
 * Callers:
 *     ?DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z @ 0x18019CEE0 (-DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F100 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x180241368 (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 */

__int64 __fastcall NetSetup2::ActiveObject::SetPropertyToValue<17,bool>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int128 v7; // [rsp+30h] [rbp-9h] BYREF
  int v8; // [rsp+40h] [rbp+7h]
  __int64 v9; // [rsp+44h] [rbp+Bh]
  int v10; // [rsp+4Ch] [rbp+13h]
  int v11[4]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v12; // [rsp+60h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+74h] [rbp+3Bh]
  __int64 v15; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v8 = 4;
  v9 = 0LL;
  v10 = 0;
  *(_OWORD *)v11 = xmmword_1802AE990;
  v3 = *(_QWORD *)(a1 + 8);
  v13 = 17;
  v15 = a3;
  v14 = 1;
  v12 = 4u;
  if ( v3 )
    return std::vector<NetSetup2::Property>::emplace_back<_NETSETUPPROPERTY const &>(v3, v11);
  v5 = *(_QWORD **)a1;
  v6 = *(unsigned int *)(a1 + 16);
  v7 = *(_OWORD *)(a1 + 20);
  result = NetSetupSetObjectProperties(*v5, v6, &v7);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1337LL,
      (__int64)"internal\\onecorenet\\inc\\netsetupcxx.cpp",
      (const char *)(unsigned int)result);
    JUMPOUT(0x18019C903LL);
  }
  return result;
}
