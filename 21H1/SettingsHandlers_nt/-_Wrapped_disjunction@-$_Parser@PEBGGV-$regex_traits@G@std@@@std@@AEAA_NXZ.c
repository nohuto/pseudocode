/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D7A5C
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D667C (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D4774 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D4788 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D499C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800D4B74 (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D5804 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800D6BC8 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ?_Begin_assert_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1800DB1B4 (-_Begin_assert_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        __int64 a1)
{
  int v1; // edx
  unsigned __int16 *v3; // rcx
  _WORD *v4; // r8
  unsigned __int16 *v5; // rcx
  int v6; // ebx
  _WORD *v7; // rdx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // rbp
  int v16; // ebx
  _QWORD *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx

  v1 = *(_DWORD *)(a1 + 128);
  ++*(_DWORD *)(a1 + 28);
  if ( (v1 & 0x8000000) == 0 && *(_DWORD *)(a1 + 124) == 41 )
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 5u);
  if ( (v1 & 0x20) == 0 || *(_DWORD *)(a1 + 124) != 63 )
  {
    v15 = a1 + 64;
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      v16 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v16;
      v17 = operator new(0x28uLL);
      v18 = (__int64)v17;
      if ( v17 )
      {
        v17[1] = 13LL;
        v17[2] = 0LL;
        v17[3] = 0LL;
        *v17 = &std::_Node_endif::`vftable';
        *((_DWORD *)v17 + 8) = v16;
      }
      else
      {
        v18 = 0LL;
      }
      *(_QWORD *)(v18 + 24) = *(_QWORD *)(v15 + 8);
      v19 = *(_QWORD *)(v15 + 8);
      v20 = *(_QWORD *)(v19 + 16);
      if ( v20 )
      {
        *(_QWORD *)(v18 + 16) = v20;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL) + 24LL) = v18;
        v19 = *(_QWORD *)(v15 + 8);
      }
      *(_QWORD *)(v19 + 16) = v18;
      *(_QWORD *)(v15 + 8) = v18;
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(v15, v18);
      std::vector<bool>::resize((unsigned __int64 *)(a1 + 32), *(_DWORD *)(a1 + 24) + 1);
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * ((unsigned __int64)*(unsigned int *)(v18 + 32) >> 5)) |= 1 << (*(_DWORD *)(v18 + 32) & 0x1F);
      goto LABEL_39;
    }
    v11 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 8);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
    v12 = v15;
LABEL_32:
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
      v12,
      (__int64)v11);
LABEL_39:
    --*(_DWORD *)(a1 + 28);
    return 1;
  }
  v3 = *(unsigned __int16 **)a1;
  if ( v3 != *(unsigned __int16 **)(a1 + 16) )
  {
    if ( *v3 == 92 )
    {
      v4 = v3 + 1;
      if ( v3 + 1 != *(unsigned __int16 **)(a1 + 16)
        && ((v1 & 8) == 0 && (unsigned __int16)(*v4 - 40) <= 1u || (v1 & 0x10) == 0 && ((*v4 - 123) & 0xFFFD) == 0) )
      {
        ++v3;
      }
    }
    *(_QWORD *)a1 = v3 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  v5 = *(unsigned __int16 **)a1;
  v6 = *(_DWORD *)(a1 + 124);
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    if ( *v5 == 92 )
    {
      v7 = v5 + 1;
      if ( v5 + 1 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( (v8 = *(_DWORD *)(a1 + 128), (v8 & 8) == 0) && (unsigned __int16)(*v7 - 40) <= 1u
          || (v8 & 0x10) == 0 && ((*v7 - 123) & 0xFFFD) == 0 )
        {
          ++v5;
        }
      }
    }
    *(_QWORD *)a1 = v5 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  switch ( v6 )
  {
    case ':':
      v11 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(
              a1 + 64,
              8);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
      v12 = a1 + 64;
      goto LABEL_32;
    case '!':
      LOBYTE(v9) = 1;
      break;
    case '=':
      v9 = 0LL;
      break;
    default:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 0xEu);
  }
  v13 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
          a1 + 64,
          v9);
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v13);
  *(_QWORD *)(a1 + 72) = v13;
  --*(_DWORD *)(a1 + 28);
  return 0;
}
