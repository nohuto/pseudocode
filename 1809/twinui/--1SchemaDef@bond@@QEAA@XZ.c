/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x180006510
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18042C154 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  void *v1; // rdi
  void *v3; // rdi

  v1 = (void *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 7));
    operator delete(v1);
    *((_QWORD *)this + 7) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 5));
    operator delete(v3);
    *((_QWORD *)this + 5) = 0LL;
  }
  std::vector<bond::StructDef>::_Tidy(this);
}
