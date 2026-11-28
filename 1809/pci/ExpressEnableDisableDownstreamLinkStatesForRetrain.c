/*
 * XREFs of ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0012340
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C00121A0 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 */

void __fastcall ExpressEnableDisableDownstreamLinkStatesForRetrain(__int64 a1, char a2)
{
  __int64 i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int16 *v6; // rdx
  __int16 v7; // ax
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  for ( i = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL); i; i = *(_QWORD *)(i + 88) )
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 96), 0LL, File, 1u, 0x20u) >= 0 )
    {
      v4 = *(_QWORD *)(i + 136);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 72);
        if ( v5 )
        {
          v6 = (__int16 *)(v5 + 8);
          if ( !a2 )
          {
            v7 = *v6 & 0xFFFC;
            v6 = &v8;
            v8 = v7;
          }
          PciWriteDeviceConfig(
            *(_QWORD *)(v4 + 8),
            (__int64)v6,
            *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 56LL) + 16,
            2);
        }
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 96), 0LL, 0x20u);
    }
  }
}
