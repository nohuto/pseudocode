/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69B88280
 * Callers:
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B88483 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX.c)
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x698FAD91 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     ??R?$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z @ 0x69906650 (--R-$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __thiscall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
        void **this,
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
  int v20; // esi
  void *v21; // eax
  int *v22; // edx
  void (__stdcall **v23)(LPVOID); // ecx
  void *v24; // eax
  void *v25; // eax
  int v27; // esi
  void *v28; // [esp+0h] [ebp-258h]
  const char *v29; // [esp+4h] [ebp-254h]
  const char *v30; // [esp+8h] [ebp-250h]
  char v31; // [esp+10h] [ebp-248h] BYREF
  void (__stdcall *v32)(LPVOID); // [esp+14h] [ebp-244h] BYREF
  void (__stdcall *v33)(LPVOID); // [esp+18h] [ebp-240h] BYREF
  void (__stdcall *v34)(LPVOID); // [esp+1Ch] [ebp-23Ch] BYREF
  void (__stdcall *v35)(LPVOID); // [esp+20h] [ebp-238h] BYREF
  int v36; // [esp+24h] [ebp-234h] BYREF
  int v37; // [esp+28h] [ebp-230h] BYREF
  int v38; // [esp+2Ch] [ebp-22Ch] BYREF
  int v39; // [esp+30h] [ebp-228h] BYREF
  int v40; // [esp+34h] [ebp-224h] BYREF
  unsigned int v41; // [esp+38h] [ebp-220h] BYREF
  int v42; // [esp+3Ch] [ebp-21Ch] BYREF
  _WORD v43[266]; // [esp+40h] [ebp-218h] BYREF
  int v44; // [esp+254h] [ebp-4h]

  v44 = 1;
  v42 = 0;
  v43[0] = 0;
  v41 = 0;
  v20 = wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
          &a2,
          (int)v43,
          0x104u,
          (int)&v41);
  if ( v20 < 0 )
    goto LABEL_13;
  if ( v41 > 0x104 )
  {
    v24 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                    &v42,
                    0,
                    v41 - 1);
    v20 = (int)v24;
    if ( (int)v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v24,
        (unsigned int)v28,
        v29,
        (int)v30);
      LOBYTE(v44) = 0;
      if ( v42 )
      {
        v38 = v42;
        v22 = &v38;
        v23 = &v34;
        v34 = CoTaskMemFree;
        goto LABEL_12;
      }
LABEL_13:
      wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
      return v20;
    }
    v40 = 0;
    v25 = (void *)wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
                    &a2,
                    v42,
                    v41,
                    (int)&v40);
    v20 = (int)v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v25,
        (unsigned int)v28,
        v29,
        (int)v30);
      LOBYTE(v44) = 0;
      if ( v42 )
      {
        v37 = v42;
        v22 = &v37;
        v23 = &v33;
        v33 = CoTaskMemFree;
        goto LABEL_12;
      }
      goto LABEL_13;
    }
    if ( v41 != v40 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v28,
        (unsigned int)v29,
        v30);
      __debugbreak();
    }
  }
  else
  {
    v21 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                    &v42,
                    (int)v43,
                    v41 - 1);
    v20 = (int)v21;
    if ( (int)v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v21,
        (unsigned int)v28,
        v29,
        (int)v30);
      LOBYTE(v44) = 0;
      if ( v42 )
      {
        v39 = v42;
        v22 = &v39;
        v23 = &v35;
        v35 = CoTaskMemFree;
LABEL_12:
        wistd::invoke<int (__stdcall *)(void *),void * &>(v23, v22);
        goto LABEL_13;
      }
      goto LABEL_13;
    }
  }
  v27 = v42;
  v42 = 0;
  if ( this != (void **)&v31 )
  {
    if ( *this )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*this);
    *this = (void *)v27;
    v27 = 0;
  }
  if ( v27 )
  {
    v36 = v27;
    v32 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v36);
  }
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
  return 0;
}
