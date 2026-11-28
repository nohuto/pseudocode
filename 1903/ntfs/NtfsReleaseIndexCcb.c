/*
 * XREFs of NtfsReleaseIndexCcb @ 0x1C01449A8
 * Callers:
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseIndexCcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rax
  __int64 *v6; // rcx
  __int64 v8; // r8

  v2 = a1 + 144;
  v4 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v5 = (_QWORD *)(a2 + 192);
  v6 = *(__int64 **)(a2 + 192);
  if ( v6 == (__int64 *)(a2 + 192) )
  {
    *(_QWORD *)(a2 + 192) = 0LL;
  }
  else
  {
    if ( (_QWORD *)v6[1] != v5 || (v8 = *v6, *(__int64 **)(*v6 + 8) != v6) )
      __fastfail(3u);
    *v5 = v8;
    *(_QWORD *)(v8 + 8) = v5;
    KeSetEvent((PRKEVENT)(v6 + 2), 0, 0);
  }
  return FsRtlReleaseHeaderMutex(v4, v2);
}
