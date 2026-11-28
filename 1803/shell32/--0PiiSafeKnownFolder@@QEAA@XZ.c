/*
 * XREFs of ??0PiiSafeKnownFolder@@QEAA@XZ @ 0x180094F10
 * Callers:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180094E28 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 * Callees:
 *     <none>
 */

PiiSafeKnownFolder *__fastcall PiiSafeKnownFolder::PiiSafeKnownFolder(PiiSafeKnownFolder *this)
{
  PiiSafeKnownFolder *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_BYTE *)this + 8) = 0;
  return result;
}
