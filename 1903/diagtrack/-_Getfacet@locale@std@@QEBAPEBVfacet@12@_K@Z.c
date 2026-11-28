/*
 * XREFs of ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x18011C588
 * Callers:
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180109AE4 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x18017CA9C (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     <none>
 */

const struct std::locale::facet *__fastcall std::locale::_Getfacet(std::locale *this, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  const struct std::locale::facet *result; // rax
  __int64 v6; // rax

  v3 = 0LL;
  v4 = *((_QWORD *)this + 1);
  if ( a2 >= *(_QWORD *)(v4 + 24) )
    result = 0LL;
  else
    result = *(const struct std::locale::facet **)(*(_QWORD *)(v4 + 16) + 8 * a2);
  if ( !result && *(_BYTE *)(v4 + 36) )
  {
    v6 = std::locale::_Getgloballocale();
    if ( a2 < *(_QWORD *)(v6 + 24) )
      return *(const struct std::locale::facet **)(*(_QWORD *)(v6 + 16) + 8 * a2);
    return (const struct std::locale::facet *)v3;
  }
  return result;
}
