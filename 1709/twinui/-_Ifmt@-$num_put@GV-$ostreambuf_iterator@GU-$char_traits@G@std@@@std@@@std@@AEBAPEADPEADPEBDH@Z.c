/*
 * XREFs of ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x18025556C
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x180255F10 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GK@Z @ 0x180255FC0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180255FC0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_J@Z @ 0x180256470 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180256470.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z @ 0x180256520 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180256520.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        char *_Fmt,
        char *_Spec,
        __int16 _Flags)
{
  char *v4; // rax
  int v5; // ecx
  char v6; // r9

  *_Fmt = 37;
  v4 = _Fmt + 1;
  if ( (_Flags & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = _Fmt + 2;
  }
  if ( (_Flags & 8) != 0 )
    *v4++ = 35;
  if ( *_Spec == 76 )
  {
    *(_WORD *)v4 = 13897;
    v4 += 2;
    *v4 = 52;
  }
  else
  {
    *v4 = *_Spec;
  }
  v5 = _Flags & 0xE00;
  if ( v5 == 1024 )
  {
    v6 = 111;
  }
  else if ( v5 == 2048 )
  {
    v6 = ~(8 * _Flags) & 0x20 | 0x58;
  }
  else
  {
    v6 = _Spec[1];
  }
  v4[1] = v6;
  v4[2] = 0;
  return _Fmt;
}
