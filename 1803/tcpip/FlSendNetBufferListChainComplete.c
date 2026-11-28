/*
 * XREFs of FlSendNetBufferListChainComplete @ 0x1C0070080
 * Callers:
 *     <none>
 * Callees:
 *     FltFreeDlAddressForNblChainHelper @ 0x1C01A9778 (FltFreeDlAddressForNblChainHelper.c)
 */

void __fastcall FlSendNetBufferListChainComplete(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // si
  _QWORD *i; // rbx
  ULONG v8; // eax

  v5 = a3 & 1;
  if ( *(_DWORD *)(a1 + 216) == 15 )
    FltFreeDlAddressForNblChainHelper(a2);
  for ( i = a2; i; i = (_QWORD *)*i )
    WfpNblInfoSetFlags(i, 1LL, a3, a4);
  v8 = NetioDereferenceNetBufferListChain(a2, v5, a3, a4);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), v8);
}
