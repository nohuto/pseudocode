/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180060A2C
 * Callers:
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800633BC (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x18004FA00 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180050580 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  __int64 result; // rax
  const char *v4; // r9
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v12; // [rsp+40h] [rbp-A8h]
  __m128i v13; // [rsp+50h] [rbp-98h] BYREF
  __int64 v14; // [rsp+60h] [rbp-88h]
  __m128i v15; // [rsp+70h] [rbp-78h] BYREF
  __m128i v16; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v17[11]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+10h] BYREF

  v14 = -2LL;
  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    v11 = 0LL;
    try
    {
      *(_QWORD *)&v11 = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
      v17[0] = off_18026A9E0;
      v17[1] = &v11;
      v17[7] = v17;
      v12.m128i_i64[0] = (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels";
      v12.m128i_i64[1] = 64LL;
      v13 = v12;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v13, (__int64)v17) >= 0 )
      {
        v5 = 0;
        v6 = v11;
        v7 = *(_QWORD *)v11;
        v20 = *(_QWORD *)v11;
        while ( v7 != v6 )
        {
          v8 = v7 + 32;
          v12.m128i_i64[0] = (__int64)L"ServerCore";
          v12.m128i_i64[1] = 10LL;
          v15 = v12;
          v9 = v7 + 32;
          if ( *(_QWORD *)(v7 + 56) >= 8uLL )
            v9 = *(_QWORD *)v8;
          v10 = *(_QWORD *)(v7 + 48);
          v13.m128i_i64[0] = v9;
          v13.m128i_i64[1] = v10;
          v16 = v13;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v16, &v15) )
          {
            if ( *(_DWORD *)(v8 + 32) == 1 )
            {
              v5 = 0;
              break;
            }
          }
          else
          {
            if ( *(_DWORD *)(v8 + 32) != 1 )
              goto LABEL_26;
            v5 = 1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
          v7 = v20;
        }
        if ( !v5 )
        {
LABEL_26:
          *a1 = pdwReturnedProductType;
          goto LABEL_27;
        }
        switch ( pdwReturnedProductType )
        {
          case 7u:
            *a1 = 13;
            break;
          case 8u:
            *a1 = 12;
            break;
          case 0x4Fu:
            *a1 = 160;
            break;
          case 0x50u:
            *a1 = 159;
            break;
          default:
            *a1 = pdwReturnedProductType;
            break;
        }
LABEL_27:
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(&v11);
        std::_Deallocate<16,0>((void *)v11, (const struct std::nothrow_t *)0x48);
        result = 0LL;
      }
      else
      {
        *a1 = pdwReturnedProductType;
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(&v11);
        std::_Deallocate<16,0>((void *)v11, (const struct std::nothrow_t *)0x48);
        result = 0LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x37B,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                             v4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x319,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
