/*
 * XREFs of sub_180541928 @ 0x180541928
 * Callers:
 *     sub_180541AB0 @ 0x180541AB0 (sub_180541AB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 */

void __fastcall sub_180541928(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _WORD *v4; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
    *(_DWORD *)(a2 + 40) = (*(unsigned __int16 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a1 + 312LL))(
                             a1,
                             *(unsigned int *)(a2 + 28),
                             v2,
                             1LL);
  if ( v2 )
    sub_18053EA60(v2);
  if ( (*(_BYTE *)(a2 + 24) & 2) != 0 )
  {
    v4 = *(_WORD **)(a2 + 48);
    if ( v4 )
      *v4 = 0;
  }
  *(_DWORD *)(a2 + 24) |= 0x10000000u;
}
