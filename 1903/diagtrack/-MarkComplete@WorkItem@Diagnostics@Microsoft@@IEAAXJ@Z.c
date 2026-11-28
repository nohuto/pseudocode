/*
 * XREFs of ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1801483BC
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801447B0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x180141A14 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::MarkComplete(Microsoft::Diagnostics::WorkItem *this, int a2)
{
  __int64 v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
    v10 = 0;
    v8 = v4;
    v9 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD01A, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 104) = 1;
  if ( *((_QWORD *)this + 12) )
    std::_Func_class<void,long>::operator()((__int64)this + 40, a2);
}
