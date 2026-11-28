/*
 * XREFs of ??0SchemaDef@bond@@QEAA@XZ @ 0x1800738A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bond::SchemaDef *__fastcall bond::SchemaDef::SchemaDef(bond::SchemaDef *this)
{
  bond::SchemaDef *result; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 14) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  result = this;
  *((_DWORD *)this + 6) = 10;
  return result;
}
