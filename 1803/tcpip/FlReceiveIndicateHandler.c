/*
 * XREFs of FlReceiveIndicateHandler @ 0x1C018D390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlReceiveIndicateHandler(__int64 a1, _QWORD *a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  ULONG v5; // ebx
  _QWORD *i; // rax
  unsigned int v11; // esi

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  for ( i = a2; i; ++v5 )
    i = (_QWORD *)*i;
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v5);
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 304LL)
                                                                                          + 8LL)
                                                                              + 168LL))(
          *(_QWORD *)(v4 + 200),
          a1,
          a2,
          a3,
          a4);
  if ( v11 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v5);
  return v11;
}
