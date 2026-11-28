/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C00AA808
 * Callers:
 *     WfpAleInitialize @ 0x1C00A38B8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C0067364 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C00AA910 (WfpRegOpenKey.c)
 */

__int64 WfpAleGetRegistryConfig()
{
  __int64 Uint32Value; // rbx
  __int64 v1; // rax
  int v3; // [rsp+30h] [rbp+10h] BYREF
  int v4; // [rsp+38h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp+20h] BYREF

  Handle = 0LL;
  Uint32Value = WfpRegOpenKey(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters");
  if ( !Uint32Value )
  {
    if ( v3 )
    {
      Uint32Value = WfpRegGetUint32Value(Handle, (const WCHAR *)L"SetNameOnSecureSocket", &v4, &v3);
      if ( !Uint32Value )
      {
        if ( v3 )
          gAleEnableNameOnSecureSocket = v4;
        Uint32Value = WfpRegGetUint32Value(Handle, (const WCHAR *)L"DropTCPIfInterfaceDisconnected", &v4, &v3);
        if ( !Uint32Value )
        {
          if ( v3 )
            gDropTCPIfInterfaceDisconnected = v4;
          v1 = WfpRegGetUint32Value(Handle, (const WCHAR *)L"SkipUninitializedEndpoint", &v4, &v3);
          Uint32Value = v1;
          if ( !v1 && v3 )
          {
            LOBYTE(v1) = v4 != 0;
            gSkipUninitializedEndpoint = v1;
          }
        }
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( Uint32Value )
    WfpReportError(Uint32Value, (int)"WfpAleGetRegistryConfig");
  return Uint32Value;
}
