/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F07E0
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CEDAC (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800F01B4 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800F1084 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(Microsoft::Diagnostics::AgentTransport *this)
{
  __int64 v2; // rdi
  std::_Ref_count_base *v3; // rsi
  __int64 v4; // rdx
  unsigned int v5; // ebx
  _DWORD *v7; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-31h]
  __int128 v9; // [rsp+38h] [rbp-29h]
  __int64 v10; // [rsp+48h] [rbp-19h]
  __int64 (__fastcall **v11)(); // [rsp+58h] [rbp-9h] BYREF
  __int128 v12; // [rsp+60h] [rbp-1h]
  __int64 (__fastcall ***v13)(); // [rsp+90h] [rbp+2Fh]

  v10 = -2LL;
  v2 = *(_QWORD *)this;
  v3 = (std::_Ref_count_base *)operator new(0x78uLL);
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v3 + 16, 0, v2, 0);
  v7 = (_DWORD *)((char *)v3 + 16);
  v8 = v3;
  *(_QWORD *)&v9 = this;
  *((_QWORD *)&v9 + 1) = &v7;
  v11 = off_18026B568;
  v12 = v9;
  v13 = &v11;
  v5 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v7, &v11);
  if ( v13 )
  {
    LOBYTE(v4) = v13 != &v11;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64, __int64 (__fastcall **)()))(*v13)[4])(v13, v4, *v13);
    v13 = 0LL;
  }
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return v5;
}
