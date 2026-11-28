/*
 * XREFs of ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014AD18
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18014CF60 (-_Destroy@-$_Ref_count_obj@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::~TransitionDef(Microsoft::Diagnostics::TransitionDef *this)
{
  char **v1; // rdi
  char **v3; // rsi
  void *v4; // rcx

  v1 = (char **)*((_QWORD *)this + 13);
  if ( v1 )
  {
    v3 = (char **)*((_QWORD *)this + 14);
    if ( v1 != v3 )
    {
      do
      {
        std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v1);
        v1 += 4;
      }
      while ( v1 != v3 );
      v1 = (char **)*((_QWORD *)this + 13);
    }
    std::_Deallocate<16,0>(
      v1,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 15) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(24 * ((*((_QWORD *)this + 11) - (_QWORD)v4) / 24LL)));
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
