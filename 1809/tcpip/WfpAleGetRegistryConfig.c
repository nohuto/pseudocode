/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C00B9264
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpRegGetUint32Value @ 0x1C009B864 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C00B9494 (WfpRegOpenKey.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 */

__int64 WfpAleGetRegistryConfig()
{
  __int64 Uint32Value; // rbx
  int v2; // [rsp+30h] [rbp+10h] BYREF
  int v3; // [rsp+38h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp+20h] BYREF

  Handle = 0LL;
  Uint32Value = WfpRegOpenKey(&Handle);
  if ( !Uint32Value )
  {
    if ( v2 )
    {
      Uint32Value = WfpRegGetUint32Value(Handle, (const WCHAR *)L"SetNameOnSecureSocket", &v3, &v2);
      if ( !Uint32Value )
      {
        if ( v2 )
          gAleEnableNameOnSecureSocket = v3;
        Uint32Value = WfpRegGetUint32Value(Handle, (const WCHAR *)L"DropTCPIfInterfaceDisconnected", &v3, &v2);
        if ( !Uint32Value )
        {
          if ( v2 )
            gDropTCPIfInterfaceDisconnected = v3;
          if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
          {
            Uint32Value = WfpRegGetUint32Value(Handle, (const WCHAR *)L"CacheProfileCrossing", &v3, &v2);
            if ( !Uint32Value )
            {
              if ( v2 )
                gCachePerInterfaceProfileCrossing = v3;
            }
          }
        }
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( Uint32Value )
    WfpReportError(Uint32Value, "WfpAleGetRegistryConfig");
  return Uint32Value;
}
