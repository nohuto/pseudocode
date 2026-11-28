/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C019F21C
 * Callers:
 *     FlpAddInterface @ 0x1C019F0CC (FlpAddInterface.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     FlpAddSubInterfaceComplete @ 0x1C019F6B4 (FlpAddSubInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01A0F00 (FlpLogInterfaceBindFailure.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01A33F8 (FlpUninitializePacketProviderInterface.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(char *P)
{
  _QWORD *v1; // r14
  __int64 v2; // rbx
  __int64 v4; // rax
  int v5; // esi
  _QWORD v7[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v8[6]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+70h] [rbp+27h] BYREF

  v1 = P + 80;
  v2 = *((_QWORD *)P + 5);
  v9[0] = *((_QWORD *)P + 6);
  v9[1] = 0LL;
  v8[0] = FlAddSubInterfaceComplete;
  v8[1] = *((_QWORD *)P + 9);
  v8[4] = v2 + 944;
  v8[3] = v9;
  v4 = *(_QWORD *)(v2 + 32);
  v8[2] = P;
  v8[5] = P + 80;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 32LL))(v8);
  if ( v5 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 120), UserRequest, 0, 0, 0LL);
    v5 = *(_DWORD *)(v2 + 144);
  }
  if ( v5 < 0 )
  {
    FlpLogInterfaceBindFailure(
      *(unsigned int *)(v2 + 936),
      *(unsigned __int16 *)(*(_QWORD *)(v2 + 32) + 92LL),
      9LL,
      (unsigned int)v5);
  }
  else
  {
    if ( P == *(char **)(*((_QWORD *)P + 5) + 192LL) )
      *(_QWORD *)(v2 + 208) = *v1;
    v5 = FlpAddSubInterfaceComplete((PRTL_DYNAMIC_HASH_TABLE_ENTRY)P);
  }
  if ( v5 < 0 )
  {
    v7[0] = FlDeleteInterfaceComplete;
    v7[1] = *((_QWORD *)P + 9);
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 216LL) + 8LL) + 16LL))(v7) != 259
      && _InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF) == 1 )
    {
      FlpDestroyClientInterface(P);
    }
    *(_DWORD *)(v2 + 148) |= 8u;
    if ( *(_DWORD *)(v2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(v2 + 764)) != 1 )
      KeWaitForSingleObject((PVOID)(v2 + 768), UserRequest, 0, 0, 0LL);
    FlpUninitializePacketProviderInterface(v2);
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 64));
  }
  return (unsigned int)v5;
}
