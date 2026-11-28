/*
 * XREFs of ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18003B598
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x18003B370 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x18003CF44 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18003BDB8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18003BEAC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180119E38 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
        __int64 a1,
        __int64 a2,
        LPVOID *a3)
{
  int v4; // eax
  unsigned int v5; // esi
  void *v6; // rbx
  LPVOID *cotaskmem_string_nothrow; // rax
  LPVOID *v8; // rsi
  void *v9; // r14
  LPVOID *v11; // rax
  LPVOID *v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-59h]
  char v14[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+38h] [rbp-41h] BYREF
  __int128 v16; // [rsp+40h] [rbp-39h]
  __int64 (__fastcall ***v17)(); // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v19; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+6Fh] BYREF
  LPVOID pv; // [rsp+F8h] [rbp+7Fh] BYREF

  v20 = a2;
  v19 = a1;
  if ( a2 )
  {
    pv = 0LL;
    *(_QWORD *)&v13 = &v19;
    *((_QWORD *)&v13 + 1) = &v20;
    v15 = off_180464228;
    v17 = &v15;
    v16 = v13;
    v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           &pv,
           v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
        (const char *)(unsigned int)v4,
        (int)&v19);
      v6 = pv;
    }
    else
    {
      v6 = 0LL;
      cotaskmem_string_nothrow = (LPVOID *)wil::make_cotaskmem_string_nothrow(&pv, pv, -1LL);
      v8 = cotaskmem_string_nothrow;
      if ( a3 != cotaskmem_string_nothrow )
      {
        v9 = *cotaskmem_string_nothrow;
        if ( *a3 )
          wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a3);
        *a3 = v9;
        *v8 = 0LL;
      }
      if ( pv )
        CoTaskMemFree(pv);
      v5 = 0;
    }
    if ( v6 )
      CoTaskMemFree(v6);
    return v5;
  }
  else
  {
    v11 = (LPVOID *)wil::make_cotaskmem_string_nothrow(&pv, a1, -1LL);
    v12 = v11;
    if ( a3 != v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a3,
        *v11);
      *v12 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    return 0LL;
  }
}
