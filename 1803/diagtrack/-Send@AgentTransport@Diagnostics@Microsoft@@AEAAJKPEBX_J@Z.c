/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z @ 0x1800C9AD0
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800C9BA0 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@U.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800C8450 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA-A.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800C9658 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(
        Microsoft::Diagnostics::AgentTransport *this,
        int a2,
        const void *a3,
        __int64 a4)
{
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-21h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-19h]
  __int128 v12; // [rsp+40h] [rbp-11h]
  __int64 (__fastcall **v13)(); // [rsp+50h] [rbp-1h] BYREF
  __int128 v14; // [rsp+58h] [rbp+7h]
  __int64 (__fastcall ***v15)(); // [rsp+88h] [rbp+37h]
  char v16; // [rsp+B8h] [rbp+67h] BYREF
  size_t Size; // [rsp+C0h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+D0h] [rbp+7Fh] BYREF

  LODWORD(Size) = a2;
  v18 = *(_QWORD *)this;
  v16 = 2;
  std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType::_enumerated,unsigned __int64,unsigned long &>(
    &v10,
    &v16,
    &v18,
    (unsigned int *)&Size);
  memcpy_0(*(void **)(v10 + 24), a3, (unsigned int)Size);
  *(_QWORD *)(v10 + 96) = a4;
  *(_QWORD *)&v12 = this;
  *((_QWORD *)&v12 + 1) = &v10;
  v13 = off_1801FC150;
  v14 = v12;
  v15 = &v13;
  v8 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)this, &v10, (__int64)&v13, v7);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v8;
}
