/*
 * XREFs of ?GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEBVActiveObject@3@@Z @ 0x1801C2594
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180147740 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x1801C1DE4 (--$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA-AV-$vecto.c)
 *     ?GetObjectId@ActiveObject@NetSetup2@@QEBA?AU_NETSETUP_OBJECT_ID@@XZ @ 0x1801C2634 (-GetObjectId@ActiveObject@NetSetup2@@QEBA-AU_NETSETUP_OBJECT_ID@@XZ.c)
 */

_QWORD *__fastcall NetSetup2::details::TransactionBase::GetAllBindingPathsBelow(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // r8d
  _QWORD *v5; // r9
  int v7; // [rsp+20h] [rbp-29h]
  _BYTE v8[24]; // [rsp+40h] [rbp-9h] BYREF
  int v9; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+74h] [rbp+2Bh]
  int v13; // [rsp+7Ch] [rbp+33h]
  int v14; // [rsp+80h] [rbp+37h]
  int v15; // [rsp+84h] [rbp+3Bh]
  _BYTE *v16; // [rsp+88h] [rbp+3Fh]

  NetSetup2::ActiveObject::GetObjectId(a3, v8, a3, a1);
  v12 = 0LL;
  v13 = 0;
  v16 = v8;
  v11 = 8;
  v9 = 2;
  v10 = NETSETUPPKEY_Binding_Highest;
  v14 = 129;
  v15 = 20;
  NetSetup2::details::TransactionBase::GetAllObjectsInner<NetSetup2::BindingPath>(
    v5,
    a2,
    v4,
    (__int64)v5,
    v7,
    (__int64)&v9);
  return a2;
}
