/*
 * XREFs of NtfsMoveFcbToDelayCloseTail @ 0x1C00D3A7C
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsMoveFcbToDelayCloseTail(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 **v8; // r9
  __int64 **v9; // rdx

  v1 = *(_QWORD *)(a1 + 96);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v1 + 8440));
  if ( *(_DWORD *)(a1 + 260) )
  {
    v3 = (__int64 *)(v1 + 8424);
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 24LL);
    do
    {
      v5 = v4;
      v4 = *(_QWORD *)(v4 + 8);
      v6 = (__int64 *)(v5 - 16);
      v7 = *v6;
      if ( (__int64 *)*v6 != v3 )
      {
        if ( *(__int64 **)(v7 + 8) != v6
          || (v8 = (__int64 **)v6[1], *v8 != v6)
          || (*v8 = (__int64 *)v7, *(_QWORD *)(v7 + 8) = v8, v9 = *(__int64 ***)(v1 + 8432), *v9 != v3) )
        {
          __fastfail(3u);
        }
        *v6 = (__int64)v3;
        v6[1] = (__int64)v9;
        *v9 = v6;
        *(_QWORD *)(v1 + 8432) = v6;
      }
    }
    while ( v6 != *(__int64 **)(a1 + 264) );
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v1 + 8440));
}
