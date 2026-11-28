/*
 * XREFs of sub_180202590 @ 0x180202590
 * Callers:
 *     sub_180202360 @ 0x180202360 (sub_180202360.c)
 *     sub_180202500 @ 0x180202500 (sub_180202500.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204368 @ 0x180204368 (sub_180204368.c)
 */

__int64 __fastcall sub_180202590(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx

  v2 = 0;
  if ( a2 )
  {
    sub_180204368(a1 - 8);
    v5 = *(_QWORD *)(a1 + 72) - 0x4A2C25676A205B57LL;
    if ( *(_QWORD *)(a1 + 72) == 0x4A2C25676A205B57LL )
      v5 = *(_QWORD *)(a1 + 80) + 0x5C864A0578087E48LL;
    if ( !v5 )
    {
      v6 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 140) = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v6 + 88LL))(
        v6,
        0LL,
        0LL,
        0xFFFFFFFFLL,
        1);
      *(_DWORD *)(a1 + 140) = 0;
    }
  }
  if ( *(_DWORD *)(a1 + 152) || a2 )
    v2 = 1;
  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(unsigned int *)(a1 + 36);
  *(_DWORD *)(a1 + 156) = v2;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v8, a1 + 104, a2);
}
