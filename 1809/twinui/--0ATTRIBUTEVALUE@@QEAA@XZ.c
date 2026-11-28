/*
 * XREFs of ??0ATTRIBUTEVALUE@@QEAA@XZ @ 0x1800960F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ATTRIBUTEVALUE *__fastcall ATTRIBUTEVALUE::ATTRIBUTEVALUE(ATTRIBUTEVALUE *this)
{
  ATTRIBUTEVALUE *result; // rax

  *(_DWORD *)this = 0;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
