/*
 * XREFs of sub_180335C3C @ 0x180335C3C
 * Callers:
 *     sub_18033460C @ 0x18033460C (sub_18033460C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180330D68 @ 0x180330D68 (sub_180330D68.c)
 *     sub_180332B24 @ 0x180332B24 (sub_180332B24.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 */

char __fastcall sub_180335C3C(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 704);
  if ( (result & 3) == 0 )
  {
    *(_BYTE *)(a1 + 704) = result | 2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 144LL))(*(_QWORD *)(a1 + 400), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 160LL))(*(_QWORD *)(a1 + 400));
    sub_180330D68(a1);
    if ( !sub_180332B24(a1) )
      sub_180335CFC(a1);
    if ( (*(_BYTE *)(a1 + 704) & 0x20) == 0 )
      sub_180335E9C(a1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 168LL))(*(_QWORD *)(a1 + 400));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 152LL))(*(_QWORD *)(a1 + 400), 0LL);
    *(_BYTE *)(a1 + 704) &= ~2u;
  }
  return result;
}
