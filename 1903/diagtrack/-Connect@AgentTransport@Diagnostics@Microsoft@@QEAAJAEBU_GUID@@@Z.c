/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1800E5DB0
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BB570 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800E57C8 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800E6610 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  __int64 v4; // rdi
  std::_Ref_count_base *v5; // rsi
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(); // rdx
  _DWORD *v9; // [rsp+28h] [rbp-49h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-41h]
  __int128 v11; // [rsp+38h] [rbp-39h]
  _QWORD *v12; // [rsp+48h] [rbp-29h]
  __int64 v13; // [rsp+50h] [rbp-21h]
  std::_Ref_count_base *v14; // [rsp+58h] [rbp-19h]
  __int64 (__fastcall **v15)(); // [rsp+68h] [rbp-9h] BYREF
  __int128 v16; // [rsp+70h] [rbp-1h]
  _QWORD *v17; // [rsp+80h] [rbp+Fh]
  __int64 (__fastcall ***v18)(); // [rsp+A0h] [rbp+2Fh]

  v13 = -2LL;
  v4 = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)operator new(0x78uLL);
  v14 = v5;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v5 + 16, 0, v4, 0);
  v9 = (_DWORD *)((char *)v5 + 16);
  v10 = v5;
  *(_QWORD *)&v11 = a2;
  *((_QWORD *)&v11 + 1) = this;
  v12 = &v9;
  v15 = off_180296858;
  v16 = v11;
  v17 = &v9;
  v18 = &v15;
  v6 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v9, &v15);
  if ( v18 )
  {
    v7 = &v15;
    LOBYTE(v7) = v18 != &v15;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v18)[4])(v18, v7);
    v18 = 0LL;
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return v6;
}
