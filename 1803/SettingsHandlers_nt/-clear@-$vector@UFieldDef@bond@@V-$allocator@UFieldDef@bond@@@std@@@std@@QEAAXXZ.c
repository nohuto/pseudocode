/*
 * XREFs of ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x18025331C
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180252ED8 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014AD4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180252E30 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::clear(void ***a1)
{
  void **v1; // rsi
  void **v3; // rbx

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    do
    {
      bond::TypeDef::~TypeDef((bond::TypeDef *)(v3 + 24));
      bond::Metadata::~Metadata(v3);
      v3 += 30;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
