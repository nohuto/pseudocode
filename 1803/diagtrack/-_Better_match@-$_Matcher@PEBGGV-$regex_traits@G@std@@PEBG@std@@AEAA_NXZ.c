/*
 * XREFs of ?_Better_match@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NXZ @ 0x180135994
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013769C (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Better_match(
        __int64 a1)
{
  unsigned int v1; // edx
  __int64 v3; // rdi
  unsigned __int64 v4; // r9
  __int64 v5; // r11
  int v6; // r10d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rcx
  bool v15; // sf
  bool v16; // of
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 196) )
    return 0;
  v3 = *(_QWORD *)(a1 + 72);
  while ( 1 )
  {
    v4 = (unsigned __int64)v1 >> 5;
    v5 = v1;
    v6 = 1 << (v1 & 0x1F);
    if ( (v6 & *(_DWORD *)(v3 + 4 * v4)) == 0 || (v6 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v4)) == 0 )
      goto LABEL_7;
    v7 = *(_QWORD *)(a1 + 40);
    v8 = *(_QWORD *)(a1 + 104);
    v9 = *(_QWORD *)(v7 + 16LL * v1);
    if ( *(_QWORD *)(v8 + 16LL * v1) != v9 )
      break;
    v10 = *(_QWORD *)(v7 + 16LL * v1 + 8);
    if ( *(_QWORD *)(v8 + 16LL * v1 + 8) != v10 )
    {
      v12 = *(_QWORD *)(a1 + 152);
      v13 = (v10 - v12) & 0xFFFFFFFFFFFFFFFEuLL;
      v14 = (*(_QWORD *)(v8 + 16 * v5 + 8) - v12) & 0xFFFFFFFFFFFFFFFEuLL;
      v16 = __OFSUB__(v14, v13);
      v15 = (__int64)(v14 - v13) < 0;
      return v15 ^ v16;
    }
LABEL_7:
    if ( ++v1 >= *(_DWORD *)(a1 + 196) )
      return 0;
  }
  v17 = *(_QWORD *)(a1 + 152);
  v18 = (v9 - v17) & 0xFFFFFFFFFFFFFFFEuLL;
  v19 = (*(_QWORD *)(v8 + 16LL * v1) - v17) & 0xFFFFFFFFFFFFFFFEuLL;
  v16 = __OFSUB__(v19, v18);
  v15 = (__int64)(v19 - v18) < 0;
  return v15 ^ v16;
}
