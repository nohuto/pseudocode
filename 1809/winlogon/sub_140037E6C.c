/*
 * XREFs of sub_140037E6C @ 0x140037E6C
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_14006ED10 @ 0x14006ED10 (sub_14006ED10.c)
 * Callees:
 *     sub_140011FD4 @ 0x140011FD4 (sub_140011FD4.c)
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 *     sub_14006DE90 @ 0x14006DE90 (sub_14006DE90.c)
 */

void __fastcall sub_140037E6C(__int64 a1, char a2)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 496);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 496));
  v5 = v2;
  SRWLock = v2;
  if ( !a2 && *(_DWORD *)(a1 + 596) == 1 )
  {
    sub_140037F20(a1, &SRWLock);
    v5 = SRWLock;
  }
  if ( *(_DWORD *)(a1 + 508) != 2 )
  {
    if ( !v5 )
      return;
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 508) = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  sub_14006DE90(a1 + 544);
  AcquireSRWLockExclusive(v2);
  sub_140011FD4(a1);
  if ( v2 )
  {
    v5 = v2;
LABEL_11:
    ReleaseSRWLockExclusive(v5);
  }
}
