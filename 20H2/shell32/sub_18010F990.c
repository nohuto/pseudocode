/*
 * XREFs of sub_18010F990 @ 0x18010F990
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801F1FA0 @ 0x1801F1FA0 (sub_1801F1FA0.c)
 * Callees:
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_18010F9F8 @ 0x18010F9F8 (sub_18010F9F8.c)
 */

void __fastcall sub_18010F990(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+20h] [rbp-18h] BYREF

  sub_1800844E0(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_18010F9F8(v3, sub_1801E2100) + 8) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
