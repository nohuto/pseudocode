/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C01870E8
 * Callers:
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0186C28 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v3; // r9
  __int64 v4; // r8
  int v6; // [rsp+28h] [rbp-50h]

  v1 = *(_QWORD *)(a1 + 8);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  if ( (byte_1C020ACB4 & 0x10) != 0 )
  {
    v3 = *(_DWORD **)v1;
    v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
    if ( (char *)v4 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v1 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED,
          v4,
          *(_DWORD *)(v1 + 8),
          *(const char **)(v4 + 8),
          v6,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v3);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(v1 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_ADDRESS_DELETED,
        v4,
        *(_DWORD *)(v1 + 8),
        *(const char **)(v4 + 8),
        v6,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v3);
    }
  }
  return IppDereferenceLocalAddress(a1);
}
