/*
 * XREFs of ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800AFCC8
 * Callers:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180216348 (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180216A70 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_Gios_base@std@@UEAAPEAXI@Z @ 0x180216AB0 (--_Gios_base@std@@UEAAPEAXI@Z.c)
 *     ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180216AF8 (--_G-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_G?$basic_istream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180216B54 (--_G-$basic_istream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_G?$basic_ostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180216BC0 (--_G-$basic_ostream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180216CAC (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180290B24 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800AE745 (--3@YAXPEAX@Z_0.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x1800AFD40 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::ios_base::_Ios_base_dtor(std::ios_base *_This)
{
  unsigned __int64 Stdstr; // rax
  std::locale *Ploc; // rbx
  std::_Facet_base *v4; // rax

  Stdstr = _This->_Stdstr;
  if ( !Stdstr || (--std::stdopens[Stdstr], std::stdopens[Stdstr] <= 0) )
  {
    std::ios_base::_Tidy(_This);
    Ploc = _This->_Ploc;
    if ( Ploc )
    {
      if ( Ploc->_Ptr )
      {
        v4 = Ploc->_Ptr->_Decref(Ploc->_Ptr);
        if ( v4 )
          ((void (__fastcall *)(std::_Facet_base *, __int64))v4->~std::_Facet_base)(v4, 1LL);
      }
      operator delete(Ploc);
    }
  }
}
