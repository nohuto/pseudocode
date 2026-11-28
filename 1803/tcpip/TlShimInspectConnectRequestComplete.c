/*
 * XREFs of TlShimInspectConnectRequestComplete @ 0x1C011C6D0
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext @ 0x1C0119074 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C011C200 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C011C254 (TlShimInjectRedirectedPacket.c)
 */

unsigned __int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        const UCHAR *a4,
        ADDRESS_FAMILY *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rdi
  char v9; // r11
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t NumberOfBytes; // [rsp+40h] [rbp-28h]

  v7 = *(_QWORD *)(a1 + 136);
  v9 = a3;
  if ( a2 >= 0 )
  {
    if ( a3 )
      TlShimFixupRedirectRecord(v7, (_QWORD *)a7, (__int64 *)(a1 + 184));
    if ( !v9 )
      a5 = (ADDRESS_FAMILY *)(a1 + 8);
    LODWORD(NumberOfBytes) = *(_DWORD *)(a1 + 168);
    LODWORD(Size) = *(_DWORD *)(a1 + 152);
    TlShimInjectRedirectedPacket(
      a5,
      a4,
      (_WORD *)(a7 & -(__int64)(v9 != 0)),
      *(NET_BUFFER_LIST **)a1,
      v7,
      *(void **)(a1 + 144),
      Size,
      *(void **)(a1 + 160),
      NumberOfBytes,
      *(COMPARTMENT_ID *)(a1 + 172),
      *(IPPROTO *)(a1 + 176));
  }
  return AlepDestroyRedirectCallbackContext((void **)a1);
}
