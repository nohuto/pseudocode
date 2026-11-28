/*
 * XREFs of sub_1800F291C @ 0x1800F291C
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F9438 @ 0x1800F9438 (sub_1800F9438.c)
 * Callees:
 *     sub_1800DEF88 @ 0x1800DEF88 (sub_1800DEF88.c)
 *     sub_1800F29B8 @ 0x1800F29B8 (sub_1800F29B8.c)
 */

__int64 __fastcall sub_1800F291C(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  signed int v3; // ebx
  unsigned int v5; // esi
  int v6; // eax

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v5 = 0;
    while ( v3 >= 0 )
    {
      v6 = sub_1800F29B8(a1 + 8 * ((int)v5++ + 1LL));
      v3 = v6 == 0 ? 0x8007000E : 0;
      if ( v5 >= 0xC )
      {
        if ( v6 )
          v3 = sub_1800DEF88(a1);
        break;
      }
    }
  }
  LeaveCriticalSection(v1);
  return (unsigned int)v3;
}
