/*
 * XREFs of TxfGetFcbInfo @ 0x1C0134CB8
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C000B490 (NtfsFillNetworkOpenInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0134A40 (TxfGetTransFileInfo.c)
 *     TxfCreateTxfVscb @ 0x1C0134AA4 (TxfCreateTxfVscb.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TxfGetFcbInfo(__int64 a1, char a2, char a3)
{
  __int64 *v5; // rdi
  __int64 v7; // r10
  __int64 *v8; // r9
  __int64 *i; // rcx

  v5 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 304) + 128LL), 1u);
  v7 = *(_QWORD *)(a1 + 304);
  v8 = (__int64 *)(v7 + 80);
  for ( i = *(__int64 **)(v7 + 80); i != v8; i = (__int64 *)*i )
  {
    v5 = i;
    if ( (!a2 || (*((_BYTE *)i + 78) & 1) != 0) && ((*((_BYTE *)i + 78) & 8) == 0 || a3) )
      break;
  }
  if ( i != v8 )
    return v5;
  ExReleaseResourceLite(*(PERESOURCE *)(v7 + 128));
  return 0LL;
}
