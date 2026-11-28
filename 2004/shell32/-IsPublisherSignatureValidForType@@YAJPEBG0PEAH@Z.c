/*
 * XREFs of ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x1801222CC
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x18012258C (-IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180039944 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005EF34 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180091C50 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180091D3C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 *     _Init_thread_footer @ 0x180112268 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801122D0 (_Init_thread_header.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180121548 (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1801217B4 (--1-$_Optional_construct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x1801218A4 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@QEAA@X.c)
 *     ??A?$unordered_map@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HUpath_scheme_hash_t@@Upath_scheme_equal_to_t@@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@@std@@QEAAAEAHAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180121948 (--A-$unordered_map@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x180121E28 (-IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V-$optional@$$CBV-$vector@V-.c)
 *     ?TryGetPublisherNames@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x18012280C (-TryGetPublisherNames@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$cha.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x1801228D4 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU-.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@2@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@2@@Z @ 0x180123620 (-lower_bound@-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsPublisherSignatureValidForType(unsigned __int16 *a1, unsigned __int16 *Src, int *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  BOOL v9; // edi
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  RTL_SRWLOCK *v15; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v16[24]; // [rsp+28h] [rbp-C0h] BYREF
  char v17; // [rsp+40h] [rbp-A8h]
  _BYTE *v18; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v19[3]; // [rsp+50h] [rbp-98h] BYREF
  char v20; // [rsp+68h] [rbp-80h]
  char v21[32]; // [rsp+70h] [rbp-78h] BYREF
  char v22[32]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *a3 = 0;
  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  wil::srwlock::lock_exclusive(&stru_1806D8B90, &v15);
  try
  {
    if ( dword_1806D8B98 > *(_DWORD *)(v6 + 4) )
    {
      Init_thread_header(&dword_1806D8B98);
      if ( dword_1806D8B98 == -1 )
      {
        v13 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x58uLL);
        *v13 = v13;
        v13[1] = v13;
        qword_1806D8BA8 = (__int64)v13;
        qword_1806D8BB8 = 0LL;
        xmmword_1806D8BC0 = 0LL;
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>>>>::_Buy_raw(
          &qword_1806D8BB8,
          16LL);
        v14 = qword_1806D8BB8;
        memset64((void *)qword_1806D8BB8, (unsigned __int64)v13, 0x10uLL);
        *(_QWORD *)&xmmword_1806D8BC0 = v14 + 128;
        qword_1806D8BD0 = 7LL;
        qword_1806D8BD8 = 8LL;
        dword_1806D8BA0 = LODWORD(FLOAT_1_0);
        atexit(IsPublisherSignatureValidForType_::_3_::_dynamic_atexit_destructor_for__s_cachedSignatureValidity__);
        Init_thread_footer(&dword_1806D8B98);
      }
    }
    std::wstring::wstring(v21, a1);
    std::wstring::wstring(v22, Src);
    std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::lower_bound(
      v7,
      &v18,
      v21);
    if ( v18 == (_BYTE *)qword_1806D8BA8 )
    {
      PublisherProtection::TryGetPublisherNames(v19, Src);
      if ( v20 )
      {
        v18 = v16;
        v16[0] = 0;
        v17 = 0;
        std::vector<std::wstring>::vector<std::wstring>((__int64)v16, v19);
        v17 = 1;
        v9 = SignatureValidation::IsFileSigned(a1, v10, (__int64)v16) != 0;
      }
      else
      {
        v9 = 1;
      }
      *a3 = v9;
      *(_DWORD *)std::unordered_map<std::pair<std::wstring const,std::wstring const> const,int,path_scheme_hash_t,path_scheme_equal_to_t,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>>::operator[](
                   v8,
                   (__int64)v21) = v9;
      std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>((__int64)v19);
    }
    else
    {
      *a3 = *((_DWORD *)v18 + 20);
    }
    std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v21);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C8,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                           v11);
  }
  return result;
}
