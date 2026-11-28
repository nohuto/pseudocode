/*
 * XREFs of ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180278424
 * Callers:
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180128778 (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180273104 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x18027C49C (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z.c)
 *     _lambda_28558308745b8b68956af0725e07d355_::operator() @ 0x1802E06F8 (_lambda_28558308745b8b68956af0725e07d355_--operator().c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x180277F18 (-_Reallocate@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@st.c)
 */

void __fastcall std::vector<Geometry::CRect>::_Reserve(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v2) >> 4) )
  {
    v3 = (v2 - *(_QWORD *)a1) >> 4;
    if ( v3 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
    v6 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = v5 + (v5 >> 1);
    if ( v6 >= v4 )
      v4 = v6;
    std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate((void **)a1, v4);
  }
}
