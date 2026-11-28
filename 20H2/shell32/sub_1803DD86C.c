/*
 * XREFs of sub_1803DD86C @ 0x1803DD86C
 * Callers:
 *     sub_1803E0C60 @ 0x1803E0C60 (sub_1803E0C60.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803DD86C(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // bl

  v1 = (RTL_SRWLOCK *)(a1 + 96);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  v3 = *(_BYTE *)(a1 + 108) == 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return v3;
}
