/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C0192BD0
 * Callers:
 *     FlpAddInterface @ 0x1C0192A68 (FlpAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpAddSubInterfaceComplete @ 0x1C0193058 (FlpAddSubInterfaceComplete.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01968C0 (FlpUninitializePacketProviderInterface.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY **p_Blink; // r14
  ULONG_PTR Signature; // rbx
  __int64 v5; // rax
  int v6; // esi
  volatile signed __int32 *v7; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-29h]
  _QWORD v11[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v12[6]; // [rsp+40h] [rbp-9h] BYREF
  _LIST_ENTRY *v13; // [rsp+70h] [rbp+27h] BYREF
  int v14; // [rsp+78h] [rbp+2Fh]

  Flink = Entry[2].Linkage.Flink;
  p_Blink = &Entry[3].Linkage.Blink;
  Signature = Entry[1].Signature;
  v14 = 0;
  v13 = Flink;
  v12[0] = FlAddSubInterfaceComplete;
  v12[1] = Entry[3].Linkage.Flink;
  v12[4] = Signature + 944;
  v12[3] = &v13;
  v5 = *(_QWORD *)(Signature + 32);
  v12[2] = Entry;
  v12[5] = (char *)Entry + 80;
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 32LL))(v12);
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(Signature + 120), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(Signature + 144);
  }
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(Timeout) = v6;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        *(_DWORD *)(Signature + 936),
        Timeout);
    }
  }
  else
  {
    if ( Entry == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Entry[1].Signature + 192) )
      *(_QWORD *)(Signature + 208) = *p_Blink;
    v6 = FlpAddSubInterfaceComplete(Entry);
  }
  if ( v6 < 0 )
  {
    v11[0] = FlDeleteInterfaceComplete;
    v11[1] = Entry[3].Linkage.Flink;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Signature + 32) + 304LL) + 8LL)
                                                  + 16LL))(v11) != 259
      && _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[1], 0xFFFFFFFF) == 1 )
    {
      v7 = (volatile signed __int32 *)Entry[1].Signature;
      if ( _InterlockedExchangeAdd(v7 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v7);
      Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)Entry[1].Linkage.Blink;
      if ( Blink )
        ExFreeCacheAwareRundownProtection(Blink);
      ExFreePoolWithTag(Entry, 0);
    }
    *(_DWORD *)(Signature + 148) |= 8u;
    if ( *(_DWORD *)(Signature + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(Signature + 764)) != 1 )
      KeWaitForSingleObject((PVOID)(Signature + 768), UserRequest, 0, 0, 0LL);
    FlpUninitializePacketProviderInterface(Signature);
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Signature + 64));
  }
  return (unsigned int)v6;
}
