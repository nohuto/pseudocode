/*
 * XREFs of ??1?$unique_ptr@VStateAtom@@U?$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC9D8
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180026A20 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800731E4 (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

PVOID *__fastcall wistd::unique_ptr<StateAtom,wistd::default_delete<StateAtom>>::~unique_ptr<StateAtom,wistd::default_delete<StateAtom>>(
        PVOID **a1)
{
  PVOID *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return StateAtom::`scalar deleting destructor'(result);
  return result;
}
