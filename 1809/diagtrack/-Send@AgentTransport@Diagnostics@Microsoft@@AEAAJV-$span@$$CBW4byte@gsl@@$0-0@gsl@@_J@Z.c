/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800F1584
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800F1700 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800F01B4 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800F1084 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdi
  char *v8; // r14
  __int64 v9; // rdx
  unsigned int v10; // ebx
  char *v12; // [rsp+28h] [rbp-59h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-51h]
  __int128 v14; // [rsp+38h] [rbp-49h]
  __int64 v15; // [rsp+48h] [rbp-39h]
  __int64 (__fastcall **v16)(); // [rsp+58h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-21h]
  __int64 (__fastcall ***v18)(); // [rsp+90h] [rbp+Fh]

  v15 = -2LL;
  v6 = *(_DWORD *)a2;
  v7 = *a1;
  v8 = (char *)operator new(0x78uLL);
  *(_QWORD *)&v14 = v8;
  *((_DWORD *)v8 + 2) = 1;
  *((_DWORD *)v8 + 3) = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)(v8 + 16), 2, v7, v6);
  v12 = v8 + 16;
  v13 = (std::_Ref_count_base *)v8;
  memcpy_0(*((void **)v8 + 5), *(const void **)(a2 + 8), *(_QWORD *)a2);
  *((_QWORD *)v8 + 14) = a3;
  *(_QWORD *)&v14 = a1;
  *((_QWORD *)&v14 + 1) = &v12;
  v16 = off_18026B4D8;
  v17 = v14;
  v18 = &v16;
  v10 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)a1, &v12, (__int64)&v16);
  if ( v18 )
  {
    LOBYTE(v9) = v18 != &v16;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64, __int64 (__fastcall **)()))(*v18)[4])(v18, v9, *v18);
    v18 = 0LL;
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v10;
}
