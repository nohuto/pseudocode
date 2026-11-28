/*
 * XREFs of ?_Init@?$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x180166FA4
 * Callers:
 *     ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180161A5C (--0-$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     _Getcoll @ 0x18001C3F8 (_Getcoll.c)
 */

_Collvec *__fastcall std::collate<unsigned short>::_Init(_Collvec *a1)
{
  _Collvec *result; // rax
  _Collvec v3; // [rsp+20h] [rbp-18h] BYREF

  result = Getcoll(&v3);
  a1[1] = *result;
  return result;
}
