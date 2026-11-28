/*
 * XREFs of FlpAddInterface @ 0x1C00ACBC0
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00AC558 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AC9CC (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpAddInterfaceComplete @ 0x1C00ACCD4 (FlpAddInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B0510 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpAddInterface(char *P)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  int v4; // ebp
  _QWORD *v5; // r15
  __int128 v6; // xmm6
  __int64 v7; // rcx
  int v8; // eax
  int v9; // esi
  _QWORD v11[6]; // [rsp+30h] [rbp-58h] BYREF

  v1 = *((_QWORD *)P + 5);
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v1 + 976);
  v5 = P + 72;
  v6 = *(_OWORD *)(v1 + 1284);
  v11[0] = FlAddInterfaceComplete;
  v7 = **(_QWORD **)(v3 + 216);
  v11[3] = P + 48;
  v8 = *((_DWORD *)P + 16);
  v11[1] = v7;
  v11[2] = P;
  v11[4] = v1 + 976;
  v11[5] = v5;
  *(_DWORD *)(v1 + 976) = v8;
  *(_DWORD *)(v1 + 980) = *((_DWORD *)P + 17);
  *(_OWORD *)(v1 + 1284) = *(_OWORD *)(P + 88);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL) + 8LL))(v11);
  if ( v9 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v1 + 120), UserRequest, 0, 0, 0LL);
    v9 = *(_DWORD *)(v1 + 144);
  }
  *(_DWORD *)(v1 + 980) = 0;
  *(_DWORD *)(v1 + 976) = v4;
  *(_OWORD *)(v1 + 1284) = v6;
  if ( v9 < 0 )
  {
    FlpLogInterfaceBindFailure(
      *(unsigned int *)(v1 + 936),
      *(unsigned __int16 *)(*(_QWORD *)(v1 + 32) + 92LL),
      8LL,
      (unsigned int)v9);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)P + 6);
    if ( P == *(char **)(*((_QWORD *)P + 5) + 192LL) )
      *(_QWORD *)(v1 + 200) = *v5;
    return (unsigned int)FlpAddInterfaceComplete(P);
  }
  return (unsigned int)v9;
}
