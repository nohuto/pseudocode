/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C00BC148
 * Callers:
 *     FlpAddInterface @ 0x1C00BC034 (FlpAddInterface.c)
 * Callees:
 *     FlpAddSubInterfaceComplete @ 0x1C00BC23C (FlpAddSubInterfaceComplete.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00DF528 (FlpUninitializePacketProviderInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(char *P)
{
  __int64 v1; // rax
  _QWORD *v2; // r14
  __int64 v3; // rbx
  __int64 v5; // rax
  int v6; // esi
  _QWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v9[6]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v10; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+78h] [rbp+2Fh]

  v1 = *((_QWORD *)P + 6);
  v2 = P + 80;
  v3 = *((_QWORD *)P + 5);
  v11 = 0;
  v10 = v1;
  v9[0] = FlAddSubInterfaceComplete;
  v9[1] = *((_QWORD *)P + 9);
  v9[4] = v3 + 944;
  v9[3] = &v10;
  v5 = *(_QWORD *)(v3 + 32);
  v9[2] = P;
  v9[5] = P + 80;
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 216) + 8LL) + 32LL))(v9);
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v3 + 120), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(v3 + 144);
  }
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
  }
  else
  {
    if ( P == *(char **)(*((_QWORD *)P + 5) + 192LL) )
      *(_QWORD *)(v3 + 208) = *v2;
    v6 = FlpAddSubInterfaceComplete((PRTL_DYNAMIC_HASH_TABLE_ENTRY)P);
  }
  if ( v6 < 0 )
  {
    v8[0] = FlDeleteInterfaceComplete;
    v8[1] = *((_QWORD *)P + 9);
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL) + 16LL))(v8) != 259
      && _InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF) == 1 )
    {
      FlpDestroyClientInterface(P);
    }
    *(_DWORD *)(v3 + 148) |= 8u;
    if ( *(_DWORD *)(v3 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(v3 + 764)) != 1 )
      KeWaitForSingleObject((PVOID)(v3 + 768), UserRequest, 0, 0, 0LL);
    FlpUninitializePacketProviderInterface(v3);
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 64));
  }
  return (unsigned int)v6;
}
