/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69B0C92C
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z @ 0x69B0DE15 (-_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z.c)
 * Callees:
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     ??R?$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z @ 0x69906650 (--R-$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_STORAGE_DEVICE_DESCRIPTOR@@@Z @ 0x69A742C3 (-close_reset@-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x69B0F1C7 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-Local.c)
 */

int __thiscall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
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
  HLOCAL (__stdcall **v23)(HLOCAL); // ecx
  void *v24; // eax
  void *v25; // eax
  int v27; // esi
  void *v28; // [esp+0h] [ebp-250h]
  const char *v29; // [esp+4h] [ebp-24Ch]
  const char *v30; // [esp+8h] [ebp-248h]
  char v31; // [esp+10h] [ebp-240h] BYREF
  HLOCAL (__stdcall *v32)(HLOCAL); // [esp+14h] [ebp-23Ch] BYREF
  HLOCAL (__stdcall *v33)(HLOCAL); // [esp+18h] [ebp-238h] BYREF
  HLOCAL (__stdcall *v34)(HLOCAL); // [esp+1Ch] [ebp-234h] BYREF
  HLOCAL (__stdcall *v35)(HLOCAL); // [esp+20h] [ebp-230h] BYREF
  int v36; // [esp+24h] [ebp-22Ch] BYREF
  int v37; // [esp+28h] [ebp-228h] BYREF
  int v38; // [esp+2Ch] [ebp-224h] BYREF
  int v39; // [esp+30h] [ebp-220h] BYREF
  int v40; // [esp+34h] [ebp-21Ch] BYREF
  unsigned int v41; // [esp+38h] [ebp-218h] BYREF
  int v42; // [esp+3Ch] [ebp-214h]
  _WORD v43[262]; // [esp+40h] [ebp-210h] BYREF
  int v44; // [esp+24Ch] [ebp-4h]

  v44 = 1;
  v42 = 0;
  v43[0] = 0;
  v41 = 0;
  v20 = wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
          &a2,
          (int)v43,
          0x100u,
          (int)&v41);
  if ( v20 < 0 )
    goto LABEL_13;
  if ( v41 > 0x100 )
  {
    v24 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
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
        v34 = LocalFree;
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
        v33 = LocalFree;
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
    v21 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                    v43,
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
        v35 = LocalFree;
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
      wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>::close_reset(*this);
    *this = (void *)v27;
    v27 = 0;
  }
  if ( v27 )
  {
    v36 = v27;
    v32 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v36);
  }
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
  return 0;
}
