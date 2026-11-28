/*
 * XREFs of ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D7F78
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D667C (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D78CC (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800DA0A0 (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800D9580 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800D994C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // esi
  void *v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v5 = operator new(0x30uLL);
    v6 = v5;
    if ( v5 )
    {
      v5[3] = 0;
      *((_QWORD *)v5 + 2) = 0LL;
      *((_QWORD *)v5 + 3) = 0LL;
      v5[2] = 6;
      *(_QWORD *)v5 = &std::_Node_str<unsigned short>::`vftable';
      v5[8] = 0;
      v5[9] = 0;
      *((_QWORD *)v5 + 5) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)v6 + 3) = *(_QWORD *)(a1 + 8);
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 )
    {
      *((_QWORD *)v6 + 2) = v8;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v6;
      v7 = *(_QWORD *)(a1 + 8);
    }
    *(_QWORD *)(v7 + 16) = v6;
    *(_QWORD *)(a1 + 8) = v6;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v9 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 64LL))(v9, a2);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x800) == 0 )
      goto LABEL_14;
    v10 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 24), a2);
  }
  a2 = v10;
LABEL_14:
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_DWORD *)(v11 + 36);
  if ( *(_DWORD *)(v11 + 32) <= v12 )
  {
    v13 = v12 + 16;
    v14 = realloc(*(void **)(v11 + 40), 2LL * (int)(v12 + 16));
    if ( !v14 )
      std::_Xbad_alloc();
    *(_QWORD *)(v11 + 40) = v14;
    v12 = *(_DWORD *)(v11 + 36);
    *(_DWORD *)(v11 + 32) = v13;
  }
  v15 = v12;
  result = *(_QWORD *)(v11 + 40);
  *(_WORD *)(result + 2 * v15) = a2;
  ++*(_DWORD *)(v11 + 36);
  return result;
}
