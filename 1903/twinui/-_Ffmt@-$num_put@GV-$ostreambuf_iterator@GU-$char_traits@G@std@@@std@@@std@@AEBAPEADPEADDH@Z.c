/*
 * XREFs of ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x18021D6CC
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x18021EAF0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021EAF0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x18021ECB0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021ECB0.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        char *_Fmt,
        char _Spec,
        __int16 _Flags)
{
  char *v5; // rcx
  char *v6; // rcx
  int v7; // edx
  char v8; // al
  char v9; // r8
  char *result; // rax

  *_Fmt = 37;
  v5 = _Fmt + 1;
  if ( (_Flags & 0x20) != 0 )
  {
    *v5 = 43;
    v5 = _Fmt + 2;
  }
  if ( (_Flags & 0x10) != 0 )
    *v5++ = 35;
  *(_WORD *)v5 = 10798;
  v6 = v5 + 2;
  if ( _Spec )
    *v6++ = _Spec;
  v7 = _Flags & 0x3000;
  if ( (_Flags & 4) == 0 )
  {
    if ( v7 != 0x2000 )
    {
      if ( v7 == 12288 )
      {
        v8 = 97;
        goto LABEL_19;
      }
      v8 = 101;
      v9 = 103;
      goto LABEL_17;
    }
LABEL_13:
    v8 = 102;
    goto LABEL_19;
  }
  if ( v7 == 0x2000 )
    goto LABEL_13;
  if ( v7 == 12288 )
  {
    v8 = 65;
    goto LABEL_19;
  }
  v8 = 69;
  v9 = 71;
LABEL_17:
  if ( v7 != 4096 )
    v8 = v9;
LABEL_19:
  *v6 = v8;
  result = _Fmt;
  v6[1] = 0;
  return result;
}
