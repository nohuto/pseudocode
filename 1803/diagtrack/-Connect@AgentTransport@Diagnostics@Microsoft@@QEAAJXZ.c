/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C8E68
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ADE1C (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C88AC (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800C9658 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(Microsoft::Diagnostics::AgentTransport *this)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  _DWORD *v5; // [rsp+30h] [rbp-21h] BYREF
  std::_Ref_count_base *v6; // [rsp+38h] [rbp-19h]
  __int128 v7; // [rsp+40h] [rbp-11h]
  __int64 (__fastcall **v8)(); // [rsp+50h] [rbp-1h] BYREF
  __int128 v9; // [rsp+58h] [rbp+7h]
  __int64 (__fastcall ***v10)(); // [rsp+88h] [rbp+37h]
  std::_Ref_count_base *v11; // [rsp+B8h] [rbp+67h]

  v2 = *(_QWORD *)this;
  v11 = (std::_Ref_count_base *)operator new(0x78uLL);
  *((_DWORD *)v11 + 2) = 1;
  *((_DWORD *)v11 + 3) = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v11 + 16, 0, v2, 0);
  v5 = (_DWORD *)((char *)v11 + 16);
  v6 = v11;
  *(_QWORD *)&v7 = this;
  *((_QWORD *)&v7 + 1) = &v5;
  v8 = off_1801FC0C0;
  v9 = v7;
  v10 = &v8;
  v3 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v5, &v8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return v3;
}
