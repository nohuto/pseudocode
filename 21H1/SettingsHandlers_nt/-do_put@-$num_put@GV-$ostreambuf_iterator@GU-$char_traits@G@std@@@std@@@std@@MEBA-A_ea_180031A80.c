/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x180031A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x1800327D8 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x180032BEC (-_Ifmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int16 a5,
        unsigned int a6)
{
  int v6; // edi
  __int64 v7; // r9
  int v9; // ebx
  const char *v10; // rax
  int v11; // eax
  __int128 v13; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-68h] BYREF

  v6 = a4;
  v7 = *(unsigned int *)(a4 + 24);
  v9 = a1;
  v13 = *a3;
  v10 = (const char *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(a1, v14, "ld", v7);
  v11 = sprintf_s(Buffer, 0x40uLL, v10, a6);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(
    v9,
    a2,
    (unsigned int)&v13,
    v6,
    a5,
    (__int64)Buffer,
    v11);
  return a2;
}
