/*
 * XREFs of ?_Destroy@?$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ @ 0x1800F9F10
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x1800F8130 (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 */

CKeyboardLayoutData *__fastcall std::_Ref_count<CKeyboardLayoutData>::_Destroy(__int64 a1)
{
  CKeyboardLayoutData *v1; // rcx
  CKeyboardLayoutData *result; // rax

  v1 = *(CKeyboardLayoutData **)(a1 + 16);
  if ( v1 )
    return CKeyboardLayoutData::`scalar deleting destructor'(v1);
  return result;
}
