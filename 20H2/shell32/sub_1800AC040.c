/*
 * XREFs of sub_1800AC040 @ 0x1800AC040
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800ABA7C @ 0x1800ABA7C (sub_1800ABA7C.c)
 *     sub_1800ABE80 @ 0x1800ABE80 (sub_1800ABE80.c)
 *     sub_1800AD364 @ 0x1800AD364 (sub_1800AD364.c)
 *     sub_180537A50 @ 0x180537A50 (sub_180537A50.c)
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 *     sub_18053BCF0 @ 0x18053BCF0 (sub_18053BCF0.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 *     sub_180547634 @ 0x180547634 (sub_180547634.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 *     sub_18054EC10 @ 0x18054EC10 (sub_18054EC10.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 *     sub_1805547C0 @ 0x1805547C0 (sub_1805547C0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

LPVOID sub_1800AC040()
{
  LPVOID Value; // rbx
  _DWORD *v2; // rax

  if ( dword_1806D553C == -1 )
    return &unk_1806DBE20;
  Value = TlsGetValue(dword_1806D553C);
  if ( !Value )
  {
    v2 = sub_180040F50(0x240uLL);
    Value = v2;
    if ( v2 )
    {
      v2[130] |= 0x40u;
      TlsSetValue(dword_1806D553C, v2);
      return Value;
    }
    return &unk_1806DBE20;
  }
  return Value;
}
