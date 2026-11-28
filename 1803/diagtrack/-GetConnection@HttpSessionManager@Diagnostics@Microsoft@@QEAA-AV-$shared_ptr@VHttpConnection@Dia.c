/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VNetworkCost@23@@Z @ 0x1800CBB20
 * Callers:
 *     _lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator() @ 0x1800CB4FC (_lambda_940b8dbbdb763b74e7fde9521a6b9574_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$?0AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAVNetworkCost@Diagnostics@Microsoft@@@?$_Ref_count_obj@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1800CA880 (--$-0AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBV-$basic_string@GU-$char_trai.c)
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x1800CB0B0 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x180153584 (--$emplace_back@AEBV-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::HttpSessionManager::GetConnection(
        __int64 *a1,
        __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int16 *a4,
        char a5)
{
  __int64 v8; // r14
  __int64 *i; // r11
  __int64 v10; // rsi
  unsigned __int16 *v11; // r8
  __int64 v12; // rcx
  __int64 *v13; // r11
  __int64 v14; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19[3]; // [rsp+38h] [rbp-30h] BYREF
  void *v20; // [rsp+70h] [rbp+8h]

  std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::_Try_emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,>(
    a1,
    (unsigned __int64)v19,
    a3);
  v8 = v19[0];
  for ( i = *(__int64 **)(v19[0] + 48); ; i = v13 + 2 )
  {
    if ( i == *(__int64 **)(v8 + 56) )
    {
      v20 = operator new(0x50uLL);
      v14 = std::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>(
              (__int64)v20,
              a3,
              (__int64)a4,
              &a5);
      v17 = v14 + 16;
      v18 = v14;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        v8 + 48,
        &v17);
      *a2 = v17;
      a2[1] = v18;
      return a2;
    }
    v10 = *i;
    v11 = a4;
    if ( *((_QWORD *)a4 + 3) >= 8uLL )
      v11 = *(unsigned __int16 **)a4;
    v12 = v10 + 16;
    if ( *(_QWORD *)(v10 + 40) >= 8uLL )
      v12 = *(_QWORD *)(v10 + 16);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v12, *(_QWORD *)(v10 + 32), v11, *((_QWORD *)a4 + 2))
      && *(_BYTE *)(v10 + 48) == a5 )
    {
      break;
    }
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v16 = v13[1];
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v16 = v13[1];
  }
  *a2 = *v13;
  a2[1] = v16;
  return a2;
}
