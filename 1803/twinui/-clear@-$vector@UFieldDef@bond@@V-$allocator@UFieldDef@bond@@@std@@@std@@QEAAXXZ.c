/*
 * XREFs of ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x1803DF284
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803DEEB0 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180024BB4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::clear(void ***a1)
{
  void **v1; // r14
  void **v3; // rbx
  bond::TypeDef **v4; // rdi
  bond::TypeDef *v5; // rbp
  bond::TypeDef *v6; // rbp

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    v4 = (bond::TypeDef **)(v3 + 26);
    do
    {
      v5 = v4[2];
      if ( v5 )
      {
        bond::TypeDef::~TypeDef(v4[2]);
        operator delete(v5);
        v4[2] = 0LL;
      }
      v6 = *v4;
      if ( *v4 )
      {
        bond::TypeDef::~TypeDef(*v4);
        operator delete(v6);
        *v4 = 0LL;
      }
      bond::Metadata::~Metadata(v3);
      v3 += 30;
      v4 += 30;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
