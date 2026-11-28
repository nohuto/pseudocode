/*
 * XREFs of FlSendOffloadComplete @ 0x1C018CF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlSendOffloadComplete(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  ULONG v4; // ebx
  _QWORD *i; // rax

  v4 = 0;
  for ( i = a2; i; ++v4 )
    i = (_QWORD *)*i;
  NetioDereferenceNetBufferListChain(a2, 0LL, a2, a4);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), v4);
}
