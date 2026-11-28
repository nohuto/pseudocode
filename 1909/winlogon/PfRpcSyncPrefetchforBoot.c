/*
 * XREFs of PfRpcSyncPrefetchforBoot @ 0x140093D54
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     PfRpcSendCommand @ 0x14009397C (PfRpcSendCommand.c)
 *     PfRpcServiceQueryConfigStatus @ 0x140093AB0 (PfRpcServiceQueryConfigStatus.c)
 *     PfRpcServiceWaitforStart @ 0x140093C34 (PfRpcServiceWaitforStart.c)
 */

__int64 PfRpcSyncPrefetchforBoot()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  __int64 v2; // rcx
  BOOL v4; // [rsp+20h] [rbp-30h] BYREF
  DWORD pulDeviceFamily; // [rsp+24h] [rbp-2Ch] BYREF
  DWORD v6; // [rsp+28h] [rbp-28h] BYREF
  int v7; // [rsp+2Ch] [rbp-24h] BYREF
  _DWORD v8[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+38h] [rbp-18h]

  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 3 )
  {
    v1 = 0;
    v0 = PfRpcServiceQueryConfigStatus(&v6, &v4);
    if ( !v0 )
    {
      if ( v6 == 2 )
      {
        if ( !v4 )
        {
          v0 = PfRpcServiceWaitforStart(v2, &v4);
          if ( v0 )
            return v0;
          if ( !v4 )
            return 1077;
        }
        v8[0] = 1;
        v9 = 0LL;
        v8[1] = 75497473;
        v7 = 24;
        do
        {
          v0 = PfRpcSendCommand((__int64)v8, (__int64)&v7);
          if ( v0 != 1008 )
            break;
          Sleep(0xC8u);
          ++v1;
        }
        while ( v1 < 0x19 );
      }
      else
      {
        return 1058;
      }
    }
  }
  else
  {
    return 50;
  }
  return v0;
}
