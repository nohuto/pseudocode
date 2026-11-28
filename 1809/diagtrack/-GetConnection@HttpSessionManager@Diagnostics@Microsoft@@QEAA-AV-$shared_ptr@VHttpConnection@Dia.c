/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800F2D58
 * Callers:
 *     _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340 (_lambda_5f304e731b7d09fc841c1715a9d423ea_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800CA4EC (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x1800F2998 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1800F77B0 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::HttpSessionManager::GetConnection(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 *a3,
        __int128 *a4,
        char a5)
{
  __int64 v8; // r14
  _QWORD *v9; // r11
  char v10; // bl
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 *v13; // r11
  char *v14; // rsi
  __int64 v15; // r9
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  char *v18; // rax
  __int64 v19; // rax
  char *v21; // [rsp+28h] [rbp-48h] BYREF
  char *v22; // [rsp+30h] [rbp-40h]
  __int128 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int128 v25; // [rsp+60h] [rbp-10h] BYREF

  std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::_Try_emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,>(
    a1,
    (__int64)&v24,
    a3);
  v8 = v24;
  v9 = *(_QWORD **)(v24 + 48);
  v10 = a5;
  if ( v9 == *(_QWORD **)(v24 + 56) )
  {
LABEL_8:
    v14 = (char *)operator new(0x50uLL);
    *((_DWORD *)v14 + 2) = 1;
    *((_DWORD *)v14 + 3) = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>::`vftable';
    v25 = *a4;
    v23 = 0LL;
    v16 = a3[1];
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      v16 = a3[1];
      v10 = a5;
    }
    *(_QWORD *)&v23 = *a3;
    *((_QWORD *)&v23 + 1) = v16;
    LOBYTE(v15) = v10;
    Microsoft::Diagnostics::HttpConnection::HttpConnection(v14 + 16, &v23, &v25, v15, -2LL);
    v21 = v14 + 16;
    v22 = v14;
    v17 = *(_QWORD *)(v8 + 56);
    if ( *(_QWORD *)(v8 + 64) == v17 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        (char **)(v8 + 48),
        (char *)v17,
        &v21);
      v18 = v21;
    }
    else
    {
      *(_QWORD *)v17 = 0LL;
      *(_QWORD *)(v17 + 8) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
      v18 = v21;
      *(_QWORD *)v17 = v21;
      *(_QWORD *)(v17 + 8) = v14;
      *(_QWORD *)(v8 + 56) += 16LL;
    }
    *a2 = v18;
    a2[1] = v22;
  }
  else
  {
    v23 = *a4;
    while ( 1 )
    {
      v11 = *v9;
      v12 = *v9 + 16LL;
      if ( *(_QWORD *)(*v9 + 40LL) >= 8uLL )
        v12 = *(_QWORD *)(v11 + 16);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             v12,
             *(_QWORD *)(v11 + 32),
             (unsigned __int16 *)v23,
             *((__int64 *)&v23 + 1))
        && *(_BYTE *)(v11 + 48) == a5 )
      {
        break;
      }
      v9 = v13 + 2;
      if ( v9 == *(_QWORD **)(v8 + 56) )
        goto LABEL_8;
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    v19 = v13[1];
    if ( v19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      v11 = *v13;
      v19 = v13[1];
    }
    *a2 = v11;
    a2[1] = v19;
  }
  return a2;
}
