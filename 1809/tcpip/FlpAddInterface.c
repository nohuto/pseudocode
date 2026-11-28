/*
 * XREFs of FlpAddInterface @ 0x1C00BC034
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpAddInterfaceComplete @ 0x1C00BC148 (FlpAddInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpAddInterface(char *P)
{
  __int64 v1; // rsi
  _QWORD *v2; // r15
  __int64 v4; // r8
  int v5; // ebp
  __int128 v6; // xmm6
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edi
  _QWORD v11[6]; // [rsp+30h] [rbp-58h] BYREF

  v1 = *((_QWORD *)P + 5);
  v2 = P + 72;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = *(_DWORD *)(v1 + 976);
  v6 = *(_OWORD *)(v1 + 1256);
  v11[0] = FlAddInterfaceComplete;
  v7 = **(_QWORD **)(v4 + 216);
  v11[3] = P + 48;
  v8 = *((_DWORD *)P + 16);
  v11[2] = P;
  v11[1] = v7;
  v11[4] = v1 + 976;
  v11[5] = P + 72;
  *(_DWORD *)(v1 + 976) = v8;
  *(_DWORD *)(v1 + 980) = *((_DWORD *)P + 17);
  *(_OWORD *)(v1 + 1256) = *(_OWORD *)(P + 88);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 8LL))(v11);
  if ( v9 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v1 + 120), UserRequest, 0, 0, 0LL);
    v9 = *(_DWORD *)(v1 + 144);
  }
  *(_DWORD *)(v1 + 980) = 0;
  *(_DWORD *)(v1 + 976) = v5;
  *(_OWORD *)(v1 + 1256) = v6;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)P + 6);
    if ( P == *(char **)(*((_QWORD *)P + 5) + 192LL) )
      *(_QWORD *)(v1 + 200) = *v2;
    return (unsigned int)FlpAddInterfaceComplete(P);
  }
  return (unsigned int)v9;
}
