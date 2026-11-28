/*
 * XREFs of TxfGetFcbInfo @ 0x1C0177764
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001DD0 (NtfsFillNetworkOpenInfo.c)
 *     TxfCreateTxfVscb @ 0x1C017752C (TxfCreateTxfVscb.c)
 *     TxfGetTransFileInfo @ 0x1C025B268 (TxfGetTransFileInfo.c)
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
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 320) + 136LL), 1u);
  v7 = *(_QWORD *)(a1 + 320);
  v8 = (__int64 *)(v7 + 88);
  for ( i = *(__int64 **)(v7 + 88); i != v8; i = (__int64 *)*i )
  {
    v5 = i;
    if ( (!a2 || (*((_BYTE *)i + 78) & 1) != 0) && ((*((_BYTE *)i + 78) & 8) == 0 || a3) )
      break;
  }
  if ( i != v8 )
    return v5;
  ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  return 0LL;
}
