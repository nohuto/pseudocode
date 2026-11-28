/*
 * XREFs of sub_1802B2AC0 @ 0x1802B2AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027667C @ 0x18027667C (sub_18027667C.c)
 *     sub_1802766F0 @ 0x1802766F0 (sub_1802766F0.c)
 *     sub_180276718 @ 0x180276718 (sub_180276718.c)
 */

__int64 __fastcall sub_1802B2AC0(__int64 a1, _BYTE *a2)
{
  int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( (*a2 & 1) != 0 )
    v2 = sub_18027667C(*(_QWORD *)(a1 + 24)) != 0;
  if ( (*a2 & 2) != 0 && (unsigned int)sub_1802766F0(*(_QWORD *)(a1 + 24)) )
    v2 |= 2u;
  if ( (*a2 & 4) != 0 && sub_180276718(*(_QWORD *)(a1 + 24)) )
    v2 |= 4u;
  if ( (*a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 184LL))(*(_QWORD *)(a1 + 24)) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  v5 = v2 | 0x20;
  if ( (*(_DWORD *)a2 & 0x20) == 0 )
    v5 = v2;
  *(_DWORD *)a2 = v5;
  return 0LL;
}
