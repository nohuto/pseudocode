/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D6CE4
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800D6114 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D8F3C (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D7134 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D7280 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

__int64 __fastcall std::vector<bool>::resize(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  __int64 result; // rax
  unsigned __int64 v6; // r10
  _BYTE v7[16]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-18h]
  _BYTE v11[16]; // [rsp+60h] [rbp-10h] BYREF

  v2 = a1[3];
  v3 = 0LL;
  v7[0] = 0;
  if ( v2 >= a2 )
  {
    if ( v2 > a2 )
    {
      v6 = *a1;
      v8 = *a1;
      if ( v2 )
      {
        if ( v2 >= 0 )
          *(_QWORD *)&v8 = v6 + 4 * ((unsigned __int64)v2 >> 5);
        else
          *(_QWORD *)&v8 = v6 - (4 * ((unsigned __int64)~v2 >> 5) + 4);
        *((_QWORD *)&v8 + 1) = v2 & 0x1F;
      }
      if ( (a2 & 0x8000000000000000uLL) == 0LL )
        v9 = v6 + 4 * (a2 >> 5);
      else
        v9 = v6 - (4 * (~a2 >> 5) + 4);
      v10 = a2 & 0x1F;
      return std::vector<bool>::erase(a1, v11, &v9, &v8);
    }
  }
  else
  {
    v4 = *a1;
    if ( v2 )
    {
      v3 = v2 & 0x1F;
      if ( v2 >= 0 )
        v4 += 4 * ((unsigned __int64)v2 >> 5);
      else
        v4 -= 4 * ((unsigned __int64)~v2 >> 5) + 4;
    }
    v10 = v3;
    v9 = v4;
    return std::vector<bool>::_Insert_n(
             (_DWORD)a1,
             (unsigned int)&v8,
             (unsigned int)&v9,
             (int)a2 - (int)v2,
             (__int64)v7);
  }
  return result;
}
