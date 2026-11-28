/*
 * XREFs of ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z @ 0x18044396C
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180445EF0 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall IndividualConflictsDialogHWNDElement::GetPropertySystem(
        IndividualConflictsDialogHWNDElement *this,
        struct IPropertySystem **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 464);
  result = *((_QWORD *)this + 58) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 58) )
    result = PSGetPropertySystem(&GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)this + 58);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IPropertySystem **))*v2)(
             *v2,
             &GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
             a2);
  return result;
}
