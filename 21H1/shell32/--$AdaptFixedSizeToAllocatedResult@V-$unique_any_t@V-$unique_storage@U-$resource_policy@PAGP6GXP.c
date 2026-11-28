/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69921320
 * Callers:
 *     ?GetOEMDefaultAssocFilePath@@YGJPAPAG@Z @ 0x698AEADF (-GetOEMDefaultAssocFilePath@@YGJPAPAG@Z.c)
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     ?GetPersistedRegistryLocationAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x6998634C (-GetPersistedRegistryLocationAlloc@@YGJPBG0AAV-$unique_any_t@V-$unique_storage@U-$resource_polic.c)
 *     ?GetPublisherFromCurrentProcess@@YGJPAPAG@Z @ 0x6999341B (-GetPublisherFromCurrentProcess@@YGJPAPAG@Z.c)
 *     ?AvoidCurrentDirectory@@YGXPBG@Z @ 0x69C12399 (-AvoidCurrentDirectory@@YGXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x698FAD91 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     ??R?$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z @ 0x69906650 (--R-$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z @ 0x69984F2E (-allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x69A1E6E7 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 */

int __thiscall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void (__stdcall *this)(LPVOID pv),
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19)
{
  void (__stdcall *v19)(LPVOID); // ebx
  int v20; // esi
  int v21; // ecx
  int v22; // eax
  _WORD *i; // esi
  int v24; // esi
  unsigned int v25; // ebx
  void *v26; // eax
  int v27; // edi
  unsigned int v28; // esi
  void *v30; // eax
  void *v31; // eax
  void *v32; // esi
  size_t v33; // [esp-4h] [ebp-25Ch]
  wil::details::in1diag3 *v34; // [esp+0h] [ebp-258h]
  const char *v35; // [esp+4h] [ebp-254h]
  const char *v36; // [esp+8h] [ebp-250h]
  char v37; // [esp+14h] [ebp-244h] BYREF
  void (__stdcall *v38)(LPVOID); // [esp+18h] [ebp-240h] BYREF
  void (__stdcall *v39)(LPVOID); // [esp+1Ch] [ebp-23Ch] BYREF
  void (__stdcall *v40)(LPVOID); // [esp+20h] [ebp-238h] BYREF
  int v41; // [esp+24h] [ebp-234h] BYREF
  int v42; // [esp+28h] [ebp-230h] BYREF
  int v43; // [esp+2Ch] [ebp-22Ch] BYREF
  unsigned int *v44; // [esp+30h] [ebp-228h] BYREF
  _WORD *v45; // [esp+34h] [ebp-224h] BYREF
  unsigned int v46; // [esp+38h] [ebp-220h] BYREF
  int v47; // [esp+3Ch] [ebp-21Ch] BYREF
  unsigned int v48; // [esp+40h] [ebp-218h] BYREF
  int v49; // [esp+44h] [ebp-214h] BYREF
  _WORD Src[256]; // [esp+48h] [ebp-210h] BYREF
  int v51; // [esp+254h] [ebp-4h]

  v19 = this;
  v40 = this;
  v51 = 1;
  v49 = 0;
  Src[0] = 0;
  v48 = 0;
  v44 = &v48;
  v46 = 256;
  v45 = Src;
  if ( !a18 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v34);
  v20 = (*(int (__thiscall **)(int, _WORD **, unsigned int *, unsigned int **))(*(_DWORD *)a18 + 16))(
          a18,
          &v45,
          &v46,
          &v44);
  if ( v20 < 0 )
    goto LABEL_21;
  if ( v48 <= 0x100 )
  {
    v21 = v48 - 1;
    v22 = v48 - 1;
    if ( v48 - 1 >= 0x7FFFFFFF )
      v22 = 0x7FFFFFFF;
    for ( i = Src; v22; --v22 )
    {
      if ( !*i )
        break;
      ++i;
    }
    v24 = i - Src;
    if ( !v48 )
      v21 = v24;
    v25 = 2 * v21 + 2;
    v45 = (_WORD *)(2 * v21);
    v26 = wil::details::cotaskmem_allocator::allocate((unsigned int)v34);
    v27 = (int)v26;
    if ( !v26 )
      goto LABEL_17;
    v28 = 2 * v24;
    if ( v28 )
    {
      if ( v25 < v28 )
      {
        LODWORD(v33) = v25;
        memset(v26, 0, v33);
        *__errno() = 34;
        _invalid_parameter_noinfo();
      }
      else
      {
        LODWORD(v33) = v28;
        memcpy(v26, Src, v33);
      }
    }
    *(_WORD *)(v28 + v27) = 0;
    *(_WORD *)((char *)v45 + v27) = 0;
    if ( !v27 )
    {
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (void *)0x8007000E,
        HIDWORD(v33),
        v35,
        (int)v36);
      wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
      return -2147024882;
    }
    v19 = v40;
    goto LABEL_29;
  }
  v30 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                  &v49,
                  0,
                  v48 - 1);
  v20 = (int)v30;
  if ( (int)v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      v30,
      (unsigned int)v34,
      v35,
      (int)v36);
    LOBYTE(v51) = 0;
    if ( v49 )
    {
      v43 = v49;
      v39 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v39, &v43);
    }
LABEL_21:
    wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
    return v20;
  }
  v47 = 0;
  v31 = (void *)wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
                  &a2,
                  v49,
                  v48,
                  (int)&v47);
  v32 = v31;
  if ( (int)v31 >= 0 )
  {
    if ( v48 != v47 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v34,
        (unsigned int)v35,
        v36);
      __debugbreak();
    }
    v27 = v49;
LABEL_29:
    v49 = 0;
    if ( (char *)v19 == &v37 )
    {
      if ( v27 )
      {
        v41 = v27;
        v38 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v41);
      }
    }
    else
    {
      if ( *(_DWORD *)v19 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*(_DWORD *)v19);
      *(_DWORD *)v19 = v27;
    }
    v51 = 2;
    if ( a18 )
      (*(void (__thiscall **)(int))(*(_DWORD *)a18 + 12))(a18);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    v31,
    (unsigned int)v34,
    v35,
    (int)v36);
  LOBYTE(v51) = 0;
  if ( v49 )
  {
    v42 = v49;
    v40 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v40, &v42);
  }
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
  return (int)v32;
}
