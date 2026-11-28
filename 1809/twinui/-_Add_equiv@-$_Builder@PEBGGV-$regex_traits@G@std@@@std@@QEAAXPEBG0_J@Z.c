/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1803FD208
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1803FE828 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801EB8F0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x1803F9314 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1803FDD04 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // r14d
  int v6; // ebp
  __int64 v8; // rsi
  int i; // edi
  _QWORD *v10; // rax
  bool v11; // bl
  int v12; // ecx
  _BYTE *v13; // rbx
  _BYTE *v14; // rax
  unsigned __int64 v15; // r9
  __int16 v16; // [rsp+30h] [rbp-98h] BYREF
  char v17[6]; // [rsp+32h] [rbp-96h] BYREF
  __int64 v18; // [rsp+38h] [rbp-90h]
  void *v19; // [rsp+40h] [rbp-88h]
  void *v20[4]; // [rsp+48h] [rbp-80h] BYREF
  void *v21[4]; // [rsp+68h] [rbp-60h] BYREF

  v18 = -2LL;
  v5 = a3;
  v6 = a2;
  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD *)(a1 + 24), (__int64)v20, a2, a3);
  for ( i = 0; i < 256; ++i )
  {
    v16 = i;
    v10 = (_QWORD *)std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
                      *(_QWORD *)(a1 + 24),
                      (__int64)v21,
                      (__int64)&v16,
                      (__int64)v17);
    v11 = (unsigned int)std::wstring::compare(v10, v20) == 0;
    std::wstring::_Tidy(v21, 1, 0LL);
    if ( v11 )
    {
      v13 = *(_BYTE **)(v8 + 40);
      if ( !v13 )
      {
        v14 = operator new(0x20uLL);
        v13 = v14;
        v19 = v14;
        if ( v14 )
          memset_0(v14, 0, 0x20uLL);
        else
          v13 = 0LL;
        *(_QWORD *)(v8 + 40) = v13;
      }
      v15 = (unsigned __int64)(unsigned int)i >> 3;
      v12 = (unsigned __int8)v13[v15] | (1 << (i & 7));
      v13[v15] = v12;
    }
  }
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v12,
    v6,
    v5,
    a4,
    v8 + 72);
  std::wstring::_Tidy(v20, 1, 0LL);
}
