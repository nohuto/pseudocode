/*
 * XREFs of ?_Init@?$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x180130BB4
 * Callers:
 *     ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x18012CE2C (--0-$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     _Getcoll @ 0x18001D59C (_Getcoll.c)
 */

_Collvec *__fastcall std::collate<unsigned short>::_Init(_Collvec *a1)
{
  _Collvec *result; // rax
  _Collvec v3; // [rsp+20h] [rbp-18h] BYREF

  result = Getcoll(&v3);
  a1[1] = *result;
  return result;
}
