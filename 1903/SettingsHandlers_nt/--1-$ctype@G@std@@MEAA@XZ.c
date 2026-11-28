/*
 * XREFs of ??1?$ctype@G@std@@MEAA@XZ @ 0x1800B7724
 * Callers:
 *     ??_E?$ctype@G@std@@MEAAPEAXI@Z @ 0x1800B8E00 (--_E-$ctype@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::ctype<unsigned short>::~ctype<unsigned short>(__int64 a1)
{
  bool v1; // zf
  void **result; // rax

  v1 = *(_DWORD *)(a1 + 32) == 0;
  *(_QWORD *)a1 = &std::ctype<unsigned short>::`vftable';
  if ( !v1 )
    free(*(void **)(a1 + 24));
  free(*(void **)(a1 + 40));
  result = &std::_Facet_base::`vftable';
  *(_QWORD *)a1 = &std::_Facet_base::`vftable';
  return result;
}
