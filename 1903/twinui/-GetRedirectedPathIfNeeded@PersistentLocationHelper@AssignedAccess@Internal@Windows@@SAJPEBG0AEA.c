/*
 * XREFs of ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800558D8
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180055008 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x1800556B0 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800559AC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180118DC8 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
        const wchar_t *rootKey,
        const wchar_t *redirectionId,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *redirectedPath)
{
  HRESULT v4; // eax
  unsigned int v5; // esi
  wchar_t *m_ptr; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v8; // rsi
  wchar_t *v9; // r14
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v11; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-59h]
  wistd::function<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> v14; // [rsp+30h] [rbp-49h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  const wchar_t *v16; // [rsp+E0h] [rbp+67h] BYREF
  const wchar_t *v17; // [rsp+E8h] [rbp+6Fh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > persistentPath; // [rsp+F8h] [rbp+7Fh] BYREF

  v17 = redirectionId;
  v16 = rootKey;
  if ( redirectionId )
  {
    persistentPath.m_ptr = 0LL;
    *(_QWORD *)&v13 = &v16;
    *((_QWORD *)&v13 + 1) = &v17;
    v14.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::_vftable_;
    v14.__f_ = (wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *)&v14.__buf_;
    *(_OWORD *)&v14.__buf_.__data[8] = v13;
    v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           &persistentPath,
           &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1Fu,
        "onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
        v4);
      m_ptr = persistentPath.m_ptr;
    }
    else
    {
      m_ptr = 0LL;
      cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(
                                   &persistentPath,
                                   persistentPath.m_ptr,
                                   0xFFFFFFFFFFFFFFFFuLL);
      v8 = cotaskmem_string_nothrow;
      if ( redirectedPath != cotaskmem_string_nothrow )
      {
        v9 = cotaskmem_string_nothrow->m_ptr;
        if ( redirectedPath->m_ptr )
          wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(redirectedPath->m_ptr);
        redirectedPath->m_ptr = v9;
        v8->m_ptr = 0LL;
      }
      if ( persistentPath.m_ptr )
        CoTaskMemFree(persistentPath.m_ptr);
      v5 = 0;
    }
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    return v5;
  }
  else
  {
    v11 = wil::make_cotaskmem_string_nothrow(&persistentPath, rootKey, 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( redirectedPath != v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        redirectedPath,
        v11->m_ptr);
      v12->m_ptr = 0LL;
    }
    if ( persistentPath.m_ptr )
      CoTaskMemFree(persistentPath.m_ptr);
    return 0LL;
  }
}
