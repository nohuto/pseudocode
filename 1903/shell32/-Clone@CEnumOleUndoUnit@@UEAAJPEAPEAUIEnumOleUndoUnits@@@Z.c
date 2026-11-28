/*
 * XREFs of ?Clone@CEnumOleUndoUnit@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x180277830
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Clone(CEnumOleUndoUnit *this, struct IEnumOleUndoUnits **a2)
{
  struct IEnumOleUndoUnits *v4; // rax
  struct IEnumOleUndoUnits *v5; // rbx
  struct IEnumOleUndoUnitsVtbl *v6; // rcx
  struct IEnumOleUndoUnitsVtbl *v7; // r9
  int v8; // r8d

  v4 = (struct IEnumOleUndoUnits *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v5 = v4;
  if ( v4 )
  {
    v6 = (struct IEnumOleUndoUnitsVtbl *)*((_QWORD *)this + 3);
    v7 = (struct IEnumOleUndoUnitsVtbl *)*((_QWORD *)this + 4);
    v8 = *((_DWORD *)this + 4);
    v4->lpVtbl = (struct IEnumOleUndoUnitsVtbl *)&CEnumOleUndoUnit::`vftable';
    LODWORD(v4[1].lpVtbl) = 1;
    LODWORD(v4[2].lpVtbl) = v8;
    v4[4].lpVtbl = v7;
    v4[3].lpVtbl = v6;
    (*((void (__fastcall **)(struct IEnumOleUndoUnitsVtbl *))v6->QueryInterface + 1))(v6);
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
