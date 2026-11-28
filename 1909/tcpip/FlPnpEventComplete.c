/*
 * XREFs of FlPnpEventComplete @ 0x1C01AF740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlPnpEventComplete(__int64 a1)
{
  __int64 v1; // r9

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_QWORD *)a1 == *(_QWORD *)(v1 + 192) )
    NdisCompleteNetPnPEvent(
      *(NDIS_HANDLE *)(v1 + 1024),
      (PNET_PNP_EVENT_NOTIFICATION)(*(_QWORD *)(a1 + 8) - 8LL),
      *(_DWORD *)(a1 + 16));
}
