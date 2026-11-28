/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C00A9138
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C00A91BC (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C00A926C (WfpRegOpenKey.c)
 */

__int64 WfpAleGetRegistryConfig()
{
  __int64 Uint32Value; // rbx
  int v2; // [rsp+30h] [rbp+8h]
  int v3; // [rsp+38h] [rbp+10h]
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  Uint32Value = WfpRegOpenKey(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters");
  if ( !Uint32Value )
  {
    if ( v2 )
    {
      Uint32Value = WfpRegGetUint32Value(Handle);
      if ( !Uint32Value )
      {
        if ( v2 )
          gAleEnableNameOnSecureSocket = v3;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( Uint32Value )
    WfpReportError(Uint32Value, (int)"WfpAleGetRegistryConfig");
  return Uint32Value;
}
