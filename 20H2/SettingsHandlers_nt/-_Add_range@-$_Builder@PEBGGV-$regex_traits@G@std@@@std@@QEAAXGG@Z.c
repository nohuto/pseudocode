/*
 * XREFs of ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800DC408
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D8B40 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DAE2C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800DC77C (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 i; // rbp
  _OWORD *v9; // r8
  _OWORD *v10; // rax
  __int64 result; // rax
  unsigned int *v12; // rbx
  unsigned int *v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // r14d
  void *v16; // rax
  __int64 v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // edi
  void *v20; // rax
  __int64 v21; // rcx

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v6 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, a2);
    v7 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    a3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, a3);
  }
  for ( i = *(_QWORD *)(a1 + 8); a2 <= a3; ++a2 )
  {
    if ( a3 >= *(int *)(a1 + 32) )
      break;
    v9 = *(_OWORD **)(i + 40);
    if ( !v9 )
    {
      v10 = operator new(0x20uLL);
      v9 = v10;
      if ( v10 )
      {
        *v10 = 0LL;
        v10[1] = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      *(_QWORD *)(i + 40) = v9;
    }
    *((_BYTE *)v9 + ((unsigned __int64)a2 >> 3)) |= 1 << (a2 & 7);
    if ( a2 == a3 )
      break;
  }
  result = a2;
  if ( a3 - a2 >= *(_DWORD *)(a1 + 36) )
  {
    v12 = *(unsigned int **)(i + 56);
    if ( !v12 )
    {
      v13 = (unsigned int *)operator new(0x10uLL);
      v12 = v13;
      if ( v13 )
      {
        *v13 = 0;
        v13[1] = 0;
        *((_QWORD *)v13 + 1) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      *(_QWORD *)(i + 56) = v12;
    }
    v14 = v12[1];
    if ( *v12 <= v14 )
    {
      v15 = v14 + 16;
      v16 = realloc(*((void **)v12 + 1), 2LL * (int)(v14 + 16));
      if ( !v16 )
        goto LABEL_30;
      *((_QWORD *)v12 + 1) = v16;
      v14 = v12[1];
      *v12 = v15;
    }
    *(_WORD *)(*((_QWORD *)v12 + 1) + 2LL * v14) = a2;
    ++v12[1];
    v17 = *(_QWORD *)(i + 56);
    v18 = *(_DWORD *)(v17 + 4);
    if ( *(_DWORD *)v17 > v18 )
    {
LABEL_28:
      v21 = v18;
      result = *(_QWORD *)(v17 + 8);
      *(_WORD *)(result + 2 * v21) = a3;
      ++*(_DWORD *)(v17 + 4);
      return result;
    }
    v19 = v18 + 16;
    v20 = realloc(*(void **)(v17 + 8), 2LL * (int)(v18 + 16));
    if ( v20 )
    {
      *(_QWORD *)(v17 + 8) = v20;
      v18 = *(_DWORD *)(v17 + 4);
      *(_DWORD *)v17 = v19;
      goto LABEL_28;
    }
LABEL_30:
    std::_Xbad_alloc();
  }
  while ( a2 <= a3 )
  {
    result = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
               a1,
               a2);
    if ( a2 == a3 )
      break;
    ++a2;
  }
  return result;
}
