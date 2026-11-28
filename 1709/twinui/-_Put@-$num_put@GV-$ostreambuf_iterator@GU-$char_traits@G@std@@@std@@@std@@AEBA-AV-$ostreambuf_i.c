/*
 * XREFs of ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x180255BA0
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180254DDC (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x1802557A0 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x1802565D0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1802565D0.c)
 * Callees:
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x18024EEE4 (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 */

std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        wchar_t *_Ptr,
        unsigned __int64 _Count)
{
  unsigned __int64 i; // rbx
  std::ostreambuf_iterator<unsigned short> *v9; // rax

  for ( i = _Count; i; --i )
    std::ostreambuf_iterator<unsigned short>::operator=(_Dest, *_Ptr++);
  v9 = result;
  *result = *_Dest;
  return v9;
}
