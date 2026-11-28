/*
 * XREFs of NtfsDeleteReservedBitmap @ 0x1C01143D0
 * Callers:
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBitmap(__int64 a1)
{
  __int64 v1; // rbx
  __int64 **v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 **v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  v1 = *(_QWORD *)(a1 + 544);
  v3 = *(__int64 ***)(a1 + 584);
  if ( v1 && (*(_DWORD *)(a1 + 496) & 0x2000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 176);
    v5 = v1 >> *(_BYTE *)(v4 + 488);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 720));
    *(_QWORD *)(*(_QWORD *)(a1 + 176) + 328LL) -= v5;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 176) + 720LL));
  }
  *(_QWORD *)(a1 + 544) = 0LL;
  if ( *v3 )
  {
    do
    {
      v6 = *v3;
      v7 = **v3;
      if ( *(__int64 **)(v7 + 8) != *v3 || (v8 = (__int64 **)v6[1], *v8 != v6) )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      v9 = (void *)v6[3];
      if ( v9 )
        ExFreePoolWithTag(v9, 0);
      v10 = (void *)v6[4];
      if ( v10 )
        ExFreePoolWithTag(v10, 0);
      ExFreePoolWithTag(v6, 0);
    }
    while ( v6 != (__int64 *)v3 );
  }
  else
  {
    ExFreePoolWithTag(v3, 0);
  }
  *(_QWORD *)(a1 + 584) = 0LL;
}
