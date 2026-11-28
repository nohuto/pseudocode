/*
 * XREFs of ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1800CE374
 * Callers:
 *     ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1800B6348 (--0-$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x1800CE194 (-_Getctype@_Locinfo@std@@QEBA-AU_Ctypevec@@XZ.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1800CE1C4 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

struct _Cvtvec *__fastcall std::ctype<unsigned short>::_Init(__int64 a1, std::_Locinfo *a2)
{
  struct _Cvtvec *result; // rax
  struct _Cvtvec v5; // [rsp+20h] [rbp-38h] BYREF

  *(struct _Ctypevec *)(a1 + 16) = *std::_Locinfo::_Getctype(a2, (struct _Ctypevec *)&v5);
  result = std::_Locinfo::_Getcvt(a2, &v5);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)&result->_Page;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)&result->_Isleadbyte[4];
  *(_OWORD *)(a1 + 80) = *(_OWORD *)&result->_Isleadbyte[20];
  return result;
}
