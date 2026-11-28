/*
 * XREFs of sub_180437EAC @ 0x180437EAC
 * Callers:
 *     sub_180438160 @ 0x180438160 (sub_180438160.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_7 @ 0x180553AC0 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_7.c)
 * Callees:
 *     sub_1801E6504 @ 0x1801E6504 (sub_1801E6504.c)
 */

void __fastcall sub_180437EAC(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C7848;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( *(_QWORD *)(a1 + 88) )
    sub_1801E6504((void **)(a1 + 88));
}
