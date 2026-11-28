/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1801FD0F8
 * Callers:
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x180027580 (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800BE428 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x1801FCEB0 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1802010B8 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::HttpSessionManager::GetConnection(
        __int64 **a1,
        _QWORD *a2,
        unsigned __int64 *a3,
        __int128 *a4,
        char a5)
{
  _QWORD *v8; // r14
  _QWORD *v9; // rsi
  char v10; // bl
  __int64 v11; // r15
  char *v12; // rcx
  char *v13; // rsi
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rdx
  char *v17; // rax
  __int64 v18; // rax
  char *v20; // [rsp+28h] [rbp-48h] BYREF
  char *v21; // [rsp+30h] [rbp-40h]
  __int128 v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  __int128 v24; // [rsp+60h] [rbp-10h] BYREF

  std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::_Try_emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,>(
    a1,
    (unsigned __int64)&v23,
    a3);
  v8 = (_QWORD *)v23;
  v9 = *(_QWORD **)(v23 + 48);
  v10 = a5;
  if ( v9 == *(_QWORD **)(v23 + 56) )
  {
LABEL_8:
    v13 = (char *)operator new(0x50uLL);
    *((_DWORD *)v13 + 2) = 1;
    *((_DWORD *)v13 + 3) = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>::`vftable';
    v24 = *a4;
    v22 = 0LL;
    v15 = a3[1];
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      v15 = a3[1];
      v10 = a5;
    }
    *(_QWORD *)&v22 = *a3;
    *((_QWORD *)&v22 + 1) = v15;
    LOBYTE(v14) = v10;
    Microsoft::Diagnostics::HttpConnection::HttpConnection(v13 + 16, &v22, &v24, v14, -2LL);
    v20 = v13 + 16;
    v21 = v13;
    v16 = (_QWORD *)v8[7];
    if ( (_QWORD *)v8[8] == v16 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        v8 + 6,
        v16,
        &v20);
      v17 = v20;
    }
    else
    {
      *v16 = 0LL;
      v16[1] = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)v13 + 2);
      v17 = v20;
      *v16 = v20;
      v16[1] = v13;
      v8[7] += 16LL;
    }
    *a2 = v17;
    a2[1] = v21;
  }
  else
  {
    v22 = *a4;
    while ( 1 )
    {
      v11 = *v9;
      v12 = (char *)(*v9 + 16LL);
      if ( *(_QWORD *)(*v9 + 40LL) >= 8uLL )
        v12 = *(char **)(v11 + 16);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             v12,
             *(_QWORD *)(v11 + 32),
             (char *)v22,
             *((__int64 *)&v22 + 1))
        && *(_BYTE *)(v11 + 48) == a5 )
      {
        break;
      }
      v9 += 2;
      if ( v9 == (_QWORD *)v8[7] )
        goto LABEL_8;
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    v18 = v9[1];
    if ( v18 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      v11 = *v9;
      v18 = v9[1];
    }
    *a2 = v11;
    a2[1] = v18;
  }
  return a2;
}
