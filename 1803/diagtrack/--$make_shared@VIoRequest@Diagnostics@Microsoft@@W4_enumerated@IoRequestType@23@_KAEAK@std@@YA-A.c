/*
 * XREFs of ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800C8450
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800C8CF4 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C99A4 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z @ 0x1800C9AD0 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C88AC (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType::_enumerated,unsigned __int64,unsigned long &>(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  _DWORD *v10; // [rsp+50h] [rbp+8h]

  v10 = operator new(0x78uLL);
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  LOBYTE(v8) = *a2;
  Microsoft::Diagnostics::IoRequest::IoRequest(v10 + 4, v8, *a3, *a4, -2LL, v10 + 4);
  *a1 = v10 + 4;
  a1[1] = v10;
  return a1;
}
