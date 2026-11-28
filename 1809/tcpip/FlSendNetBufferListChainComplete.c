/*
 * XREFs of FlSendNetBufferListChainComplete @ 0x1C008A980
 * Callers:
 *     <none>
 * Callees:
 *     FltFreeDlAddressForNblChainHelper @ 0x1C01C18C0 (FltFreeDlAddressForNblChainHelper.c)
 */

void __fastcall FlSendNetBufferListChainComplete(__int64 a1, _QWORD *a2, char a3)
{
  unsigned __int8 v4; // si
  _QWORD *i; // rbx
  ULONG v7; // eax

  v4 = a3 & 1;
  if ( *(_DWORD *)(a1 + 216) == 15 )
    FltFreeDlAddressForNblChainHelper(a2);
  for ( i = a2; i; i = (_QWORD *)*i )
    WfpNblInfoSetFlags(i, 1LL);
  v7 = NetioDereferenceNetBufferListChain(a2, v4);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), v7);
}
