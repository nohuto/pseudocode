/*
 * XREFs of ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800DB29C
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D9FF0 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800DAF28 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 * Callees:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800D994C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  unsigned int *v6; // rbx
  unsigned int *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  void *v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, a2);
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(unsigned int **)(v5 + 48);
  if ( !v6 )
  {
    v7 = (unsigned int *)operator new(0x10uLL);
    v6 = v7;
    if ( v7 )
    {
      *v7 = 0;
      v7[1] = 0;
      *((_QWORD *)v7 + 1) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(v5 + 48) = v6;
  }
  v8 = v6[1];
  if ( *v6 <= v8 )
  {
    v9 = v8 + 16;
    v10 = realloc(*((void **)v6 + 1), 2LL * (int)(v8 + 16));
    if ( !v10 )
      std::_Xbad_alloc();
    *((_QWORD *)v6 + 1) = v10;
    v8 = v6[1];
    *v6 = v9;
  }
  v11 = v8;
  result = *((_QWORD *)v6 + 1);
  *(_WORD *)(result + 2 * v11) = a2;
  ++v6[1];
  return result;
}
