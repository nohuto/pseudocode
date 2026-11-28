/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x1801FF3E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x1801FDB40 (-_Ifmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x1801FE040 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  int v9; // edi
  const char *v10; // rax
  int v11; // eax
  __int128 v13; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-88h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-78h] BYREF

  v9 = a1;
  v10 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
          a1,
          v14,
          "ld",
          *(_DWORD *)(a4 + 24));
  v11 = sprintf_s(Buffer, 0x40uLL, v10, a6);
  v13 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(v9, a2, &v13, a4, a5, Buffer, v11);
  return a2;
}
