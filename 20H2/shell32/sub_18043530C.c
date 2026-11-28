/*
 * XREFs of sub_18043530C @ 0x18043530C
 * Callers:
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043530C(__int64 a1, _BYTE *a2)
{
  int v4; // edi

  v4 = 0;
  while ( 1 )
  {
    *a2 = 0;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2, 1LL);
    if ( !*a2 )
      break;
    ++a2;
    if ( (unsigned int)++v4 >= 0x104 )
    {
      *(a2 - 1) = 0;
      return 0LL;
    }
  }
  return 0LL;
}
