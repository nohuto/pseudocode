/*
 * XREFs of ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x18028A9F0
 * Callers:
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x18028A9B4 (--1CAttributeParserBase@@UEAA@XZ.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B878 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall ATTRIBUTEVALUE::`vector deleting destructor'(ATTRIBUTEVALUE *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))ATTRIBUTEVALUE::~ATTRIBUTEVALUE);
  operator delete(v1);
  return v1;
}
