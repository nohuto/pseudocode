/*
 * XREFs of PfRpcSyncPrefetchforBoot @ 0x140030714
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     PfRpcServiceWaitforStart @ 0x1400302E8 (PfRpcServiceWaitforStart.c)
 *     PfRpcServiceQueryConfigStatus @ 0x1400305B0 (PfRpcServiceQueryConfigStatus.c)
 *     PfRpcSendCommand @ 0x140030800 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

__int64 PfRpcSyncPrefetchforBoot()
{
  unsigned int v0; // edi
  __int64 v1; // rcx
  unsigned int v2; // ebx
  BOOL v4; // [rsp+20h] [rbp-30h] BYREF
  DWORD pulDeviceFamily; // [rsp+24h] [rbp-2Ch] BYREF
  DWORD v6; // [rsp+28h] [rbp-28h] BYREF
  int v7; // [rsp+2Ch] [rbp-24h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-20h] BYREF

  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 3 )
    return 50;
  v0 = 0;
  v2 = PfRpcServiceQueryConfigStatus(&v6, &v4);
  if ( !v2 )
  {
    if ( v6 != 2 )
      return 1058;
    if ( !v4 )
    {
      v2 = PfRpcServiceWaitforStart(v1, &v4);
      if ( v2 )
        return v2;
      if ( !v4 )
        return 1077;
    }
    v7 = 24;
    v8[0] = 0x480000100000001LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    do
    {
      v2 = PfRpcSendCommand(v8, &v7);
      if ( v2 != 1008 )
        break;
      Sleep(0xC8u);
      ++v0;
    }
    while ( v0 < 0x19 );
  }
  return v2;
}
