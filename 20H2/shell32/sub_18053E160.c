/*
 * XREFs of sub_18053E160 @ 0x18053E160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805401E4 @ 0x1805401E4 (sub_1805401E4.c)
 */

__int64 __fastcall sub_18053E160(__int64 a1, _QWORD **a2)
{
  __int64 v4; // rbx

  if ( *((_DWORD *)a2 + 2) == *(_DWORD *)(a1 + 196) )
  {
    v4 = a1 - 176;
    sub_1805401E4(a1 - 176, **a2, *(_QWORD *)(a1 + 112));
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, **a2, *(_QWORD *)(a1 + 112));
  }
  return 0LL;
}
