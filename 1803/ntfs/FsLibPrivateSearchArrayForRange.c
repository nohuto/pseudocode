/*
 * XREFs of FsLibPrivateSearchArrayForRange @ 0x1C00233E4
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0022314 (FsLibLockRangeShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C0026E44 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00586BC (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v4; // r8
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rdx
  char v8; // r11
  __int64 *v9; // rax
  __int64 v10; // r9

  while ( 1 )
  {
    if ( !a1 )
      return 1;
    v4 = a1[1];
    v5 = !_BitScanForward64((unsigned __int64 *)&v6, v4);
    if ( !v5 )
      break;
LABEL_4:
    a1 = (_QWORD *)*a1;
  }
  v7 = *a2;
  while ( 1 )
  {
    v8 = v6;
    v9 = &a1[2 * v6 + 2];
    v10 = *v9;
    if ( v7 <= *v9 )
      break;
LABEL_7:
    if ( v7 <= v9[1] )
      return 0;
LABEL_8:
    v4 &= ~(1LL << v8);
    v5 = !_BitScanForward64((unsigned __int64 *)&v6, v4);
    if ( v5 )
      goto LABEL_4;
  }
  if ( v10 > a2[1] )
  {
    if ( v7 < v10 )
      goto LABEL_8;
    goto LABEL_7;
  }
  return 0;
}
