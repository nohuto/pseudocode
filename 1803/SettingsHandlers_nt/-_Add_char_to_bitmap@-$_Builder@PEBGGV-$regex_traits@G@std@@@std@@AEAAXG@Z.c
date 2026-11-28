/*
 * XREFs of ?_Add_char_to_bitmap@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180164CE8
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180164D84 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180166E58 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

int __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  _BYTE *v6; // rbx
  _BYTE *v7; // rax
  unsigned __int64 v8; // rdx
  int result; // eax

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, a2);
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_BYTE **)(v5 + 40);
  if ( !v6 )
  {
    v7 = operator new(0x20uLL);
    v6 = v7;
    if ( v7 )
      memset_0(v7, 0, 0x20uLL);
    else
      v6 = 0LL;
    *(_QWORD *)(v5 + 40) = v6;
  }
  v8 = (unsigned __int64)a2 >> 3;
  result = (unsigned __int8)v6[v8] | (1 << (a2 & 7));
  v6[v8] = result;
  return result;
}
