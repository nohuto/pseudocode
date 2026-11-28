/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800ED134
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800ED2B0 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800EBDE4 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800ECC30 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  char *v7; // rsi
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(); // rdx
  char *v11; // [rsp+28h] [rbp-49h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-41h]
  __int128 v13; // [rsp+38h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-29h]
  __int64 (__fastcall **v15)(); // [rsp+58h] [rbp-19h] BYREF
  __int128 v16; // [rsp+60h] [rbp-11h]
  __int64 (__fastcall ***v17)(); // [rsp+90h] [rbp+1Fh]

  v14 = -2LL;
  v6 = *a1;
  v7 = (char *)operator new(0x78uLL);
  *(_QWORD *)&v13 = v7;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)(v7 + 16), 2, v6, *(_DWORD *)a2);
  v11 = v7 + 16;
  v12 = (std::_Ref_count_base *)v7;
  memcpy_0(*((void **)v7 + 5), *(const void **)(a2 + 8), *(_QWORD *)a2);
  *((_QWORD *)v7 + 14) = a3;
  *(_QWORD *)&v13 = a1;
  *((_QWORD *)&v13 + 1) = &v11;
  v15 = off_18029AC98;
  v16 = v13;
  v17 = &v15;
  v8 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)a1, &v11, (__int64)&v15);
  if ( v17 )
  {
    v9 = &v15;
    LOBYTE(v9) = v17 != &v15;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v17)[4])(v17, v9);
    v17 = 0LL;
  }
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v8;
}
