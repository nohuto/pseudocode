/*
 * XREFs of sub_1800941BC @ 0x1800941BC
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1801243FC @ 0x1801243FC (sub_1801243FC.c)
 *     sub_1803B110C @ 0x1803B110C (sub_1803B110C.c)
 *     sub_1803F1908 @ 0x1803F1908 (sub_1803F1908.c)
 * Callees:
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 */

void __fastcall sub_1800941BC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+20h] [rbp-18h] BYREF

  sub_1800844E0(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_180094224(v3, sub_1800C7AC0) + 8) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
