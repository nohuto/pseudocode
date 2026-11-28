/*
 * XREFs of ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x1802A2C10
 * Callers:
 *     <none>
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x180299890 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

ViewInfoAuto *__fastcall std::_Ref_count<ViewInfoAuto>::_Destroy(__int64 a1, unsigned __int64 a2)
{
  ViewInfoAuto *v2; // rcx
  ViewInfoAuto *result; // rax

  v2 = *(ViewInfoAuto **)(a1 + 16);
  if ( v2 )
    return ViewInfoAuto::`scalar deleting destructor'(v2, a2);
  return result;
}
