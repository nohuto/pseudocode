/*
 * XREFs of ??$_Emplace_back@UEndpointTypeState@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18017AFE0
 * Callers:
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18017B6D4 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V-$allocator@UEndpoi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::EndpointTypeState *>::_Emplace_back<Microsoft::Diagnostics::EndpointTypeState>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v2 = *(_WORD *)a2;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v2 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(v2 + 40) = 0LL;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(v2 + 40) = *(_OWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 7LL;
  *(_WORD *)(a2 + 24) = 0;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_OWORD *)(v2 + 56) = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(v2 + 72) = *(_OWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 7LL;
  *(_WORD *)(a2 + 56) = 0;
  *(_OWORD *)(v2 + 88) = *(_OWORD *)(a2 + 88);
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 128) = 0LL;
  *(_OWORD *)(v2 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(v2 + 120) = *(_OWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a2 + 128) = 7LL;
  *(_WORD *)(a2 + 104) = 0;
  *(_DWORD *)(v2 + 136) = *(_DWORD *)(a2 + 136);
  result = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(v2 + 144) = result;
  *(_QWORD *)(a1 + 8) += 152LL;
  return result;
}
