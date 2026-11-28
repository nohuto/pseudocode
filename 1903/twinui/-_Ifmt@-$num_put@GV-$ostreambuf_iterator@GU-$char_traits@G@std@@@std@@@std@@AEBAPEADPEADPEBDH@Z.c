/*
 * XREFs of ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x18021DF38
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x18021E970 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GK@Z @ 0x18021EA30 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021EA30.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_J@Z @ 0x18021EF10 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021EF10.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z @ 0x18021EFD0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021EFD0.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        char *_Fmt,
        char *_Spec,
        __int16 _Flags)
{
  char *v4; // rcx
  char *v5; // rax
  int v6; // ecx
  char v7; // r9

  *_Fmt = 37;
  v4 = _Fmt + 1;
  if ( (_Flags & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = _Fmt + 2;
  }
  if ( (_Flags & 8) != 0 )
    *v4++ = 35;
  v5 = v4 + 1;
  if ( *_Spec == 76 )
  {
    *v4 = 73;
    *(_WORD *)v5 = 13366;
    v5 = v4 + 3;
  }
  else
  {
    *v4 = *_Spec;
  }
  v6 = _Flags & 0xE00;
  if ( v6 == 1024 )
  {
    v7 = 111;
  }
  else if ( v6 == 2048 )
  {
    v7 = ~(8 * _Flags) & 0x20 | 0x58;
  }
  else
  {
    v7 = _Spec[1];
  }
  *v5 = v7;
  v5[1] = 0;
  return _Fmt;
}
