/*
 * XREFs of sub_1803059A0 @ 0x1803059A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030EA88 @ 0x18030EA88 (sub_18030EA88.c)
 *     sub_18031A074 @ 0x18031A074 (sub_18031A074.c)
 *     sub_1804A9454 @ 0x1804A9454 (sub_1804A9454.c)
 */

__int64 __fastcall sub_1803059A0(__int64 a1, unsigned int a2, __int64 a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_18031A074(a1, a2, *(_DWORD *)(a1 + 524), a2, *(_DWORD *)(a3 + 20));
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
    sub_18030EA88(a1 - 16, a2, a3);
  sub_1804A9454(a1 + 200);
  if ( *(_DWORD *)(a3 + 20) == 3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  return sub_180309BD0(a1 - 16);
}
