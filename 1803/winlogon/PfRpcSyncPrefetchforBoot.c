/*
 * XREFs of PfRpcSyncPrefetchforBoot @ 0x14006C844
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     PfRpcSendCommand @ 0x14006C484 (PfRpcSendCommand.c)
 *     PfRpcServiceQueryConfigStatus @ 0x14006C5B0 (PfRpcServiceQueryConfigStatus.c)
 *     PfRpcServiceWaitforStart @ 0x14006C72C (PfRpcServiceWaitforStart.c)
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
  _QWORD v8[3]; // [rsp+30h] [rbp-20h] BYREF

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
        v7 = 24;
        v8[0] = 0x480000100000001LL;
        v8[1] = 0LL;
        v8[2] = 0LL;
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
