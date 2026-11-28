/*
 * XREFs of ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x180037C6C
 * Callers:
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801ED774 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::wstring::back(_QWORD *a1)
{
  _QWORD *v1; // rdx

  v1 = a1;
  if ( a1[3] >= 8uLL )
    v1 = (_QWORD *)*a1;
  return (char *)v1 + 2 * a1[2] - 2;
}
