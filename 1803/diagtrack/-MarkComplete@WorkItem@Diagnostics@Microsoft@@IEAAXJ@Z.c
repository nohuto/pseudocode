/*
 * XREFs of ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18010D038
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18010AF00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18011C800 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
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

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    v10 = 0;
    v8 = v4;
    v9 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232E47, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 88) = 1;
  if ( *((_QWORD *)this + 10) )
    std::_Func_class<void,long>::operator()((__int64)this + 24, a2);
}
