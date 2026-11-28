/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0087564
 * Callers:
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0075280 (IppParseAncillaryDataForSourceAndInterface.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0087CE0 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(volatile signed __int32 *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 LocalAddress; // rax

  v3 = 0;
  v4 = *((_QWORD *)a1 + 87);
  if ( v4
    || (LocalAddress = IppCreateLocalAddress(
                         *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                         &in6addr_any,
                         1,
                         a1,
                         17,
                         -1,
                         -1,
                         8
                       * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                         0LL,
                         1,
                         0),
        (*((_QWORD *)a1 + 87) = LocalAddress) != 0LL)
    && (*(_DWORD *)(LocalAddress + 104) = 4, (v4 = *((_QWORD *)a1 + 87)) != 0) )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 32), 1);
    *a2 = *((_QWORD *)a1 + 87);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
