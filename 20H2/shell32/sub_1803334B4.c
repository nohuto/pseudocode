/*
 * XREFs of sub_1803334B4 @ 0x1803334B4
 * Callers:
 *     sub_180334994 @ 0x180334994 (sub_180334994.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180330A44 @ 0x180330A44 (sub_180330A44.c)
 *     sub_1803327B0 @ 0x1803327B0 (sub_1803327B0.c)
 *     sub_180332B24 @ 0x180332B24 (sub_180332B24.c)
 *     sub_180335470 @ 0x180335470 (sub_180335470.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 */

void __fastcall sub_1803334B4(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_DWORD *)(a1 + 620) || *(_DWORD *)(a1 + 616) )
  {
    *(_BYTE *)(a1 + 704) |= 2u;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 144LL))(*(_QWORD *)(a1 + 400), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 160LL))(*(_QWORD *)(a1 + 400));
    if ( !sub_180332B24(a1) )
    {
      if ( *(_DWORD *)(a1 + 620) )
        sub_180335470(a1);
      if ( *(_DWORD *)(a1 + 616) )
        sub_1803327B0(a1, (_DWORD *)(a1 + 448));
      sub_180335CFC(a1);
      sub_180330A44(a1);
    }
    if ( (*(_BYTE *)(a1 + 704) & 0x20) == 0 )
      sub_180335E9C(a1);
    v2 = *(_QWORD *)(a1 + 400);
    *(_DWORD *)(a1 + 620) = 0;
    *(_DWORD *)(a1 + 616) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 152LL))(*(_QWORD *)(a1 + 400), 0LL);
    *(_BYTE *)(a1 + 704) &= ~2u;
  }
}
