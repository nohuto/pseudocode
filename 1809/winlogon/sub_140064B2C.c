/*
 * XREFs of sub_140064B2C @ 0x140064B2C
 * Callers:
 *     sub_140061060 @ 0x140061060 (sub_140061060.c)
 *     sub_140072EC8 @ 0x140072EC8 (sub_140072EC8.c)
 * Callees:
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_14006012C @ 0x14006012C (sub_14006012C.c)
 */

void __fastcall sub_140064B2C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_14006012C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = sub_14005DA48(v3, (__int64)sub_14005A8D0)[1];
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x800000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x800000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_QWORD *)(v2 + 8) = 0LL;
  }
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
