/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1801D0348
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801D12F0 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18012F39C (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1801D09E4 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned __int64 v9; // r14
  __int64 *v10; // rax
  unsigned __int16 *v11; // r8
  __int64 v12; // rcx
  char v13; // bl
  int v14; // ecx
  _BYTE *v15; // rdx
  void *v16; // rbx
  __int16 v18; // [rsp+38h] [rbp-49h] BYREF
  char v19[6]; // [rsp+3Ah] [rbp-47h] BYREF
  __int64 v20; // [rsp+40h] [rbp-41h]
  __int64 v21; // [rsp+48h] [rbp-39h]
  void *v22; // [rsp+50h] [rbp-31h]
  _QWORD v23[4]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp-9h] BYREF

  v21 = -2LL;
  v20 = a4;
  v4 = a3;
  v5 = (int)a2;
  v7 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD **)(a1 + 24), (__int64)v23, a2, a3);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v18 = v8;
    v10 = (__int64 *)std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
                       *(_QWORD **)(a1 + 24),
                       (__int64)v24,
                       &v18,
                       (__int64)v19);
    v11 = (unsigned __int16 *)v23;
    if ( v23[3] >= 8uLL )
      v11 = (unsigned __int16 *)v23[0];
    v12 = (__int64)v10;
    if ( (unsigned __int64)v10[3] >= 8 )
      v12 = *v10;
    v13 = std::_Traits_equal<std::char_traits<unsigned short>>(v12, v10[2], v11, v23[2]);
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( v13 )
    {
      v15 = *(_BYTE **)(v7 + 40);
      if ( !v15 )
      {
        v16 = operator new(0x20uLL);
        v22 = v16;
        memset_0(v16, 0, 0x20uLL);
        *(_QWORD *)(v7 + 40) = v16;
        v15 = v16;
      }
      v14 = (unsigned __int8)v15[v9 >> 3] | (1 << (v8 & 7));
      v15[v9 >> 3] = v14;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v14,
    v5,
    v4,
    v20,
    v7 + 72);
  return std::wstring::_Tidy_deallocate((__int64)v23);
}
