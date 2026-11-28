/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PAPBGI@Z @ 0x6996B82F
 * Callers:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBGPBGPBG@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBG11@Z @ 0x699911C6 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX_ea_699911C6.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG$$BY0L@G@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@ABQBGAAY0L@$$CBG@Z @ 0x69991201 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     ?IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A72B4 (-IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV-$unique_any_t@V-$unique_storage@U-$resource.c)
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x698FAD91 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        unsigned int *a1,
        unsigned __int16 **a2,
        int a3)
{
  unsigned __int16 **v3; // ebx
  int v4; // edi
  unsigned __int16 **v5; // ecx
  unsigned __int16 **v6; // esi
  unsigned __int16 *v7; // edx
  int v9; // edx
  void *v10; // edi
  unsigned int v11; // esi
  unsigned __int16 **v12; // eax
  unsigned int *v13; // ebx
  void (__stdcall *v14)(LPVOID); // edi
  unsigned int v15; // eax
  unsigned int *v17; // [esp+0h] [ebp-44h]
  const char *v18; // [esp+4h] [ebp-40h]
  int v19; // [esp+8h] [ebp-3Ch]
  char v20; // [esp+10h] [ebp-34h] BYREF
  char v21[4]; // [esp+14h] [ebp-30h] BYREF
  DWORD LastError; // [esp+18h] [ebp-2Ch]
  void (__stdcall *v23)(LPVOID); // [esp+1Ch] [ebp-28h] BYREF
  void (__stdcall *v24)(LPVOID); // [esp+20h] [ebp-24h] BYREF
  unsigned int v25; // [esp+24h] [ebp-20h] BYREF
  void (__stdcall *v26)(LPVOID); // [esp+28h] [ebp-1Ch] BYREF
  unsigned int v27; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int *v28; // [esp+30h] [ebp-14h] BYREF
  unsigned __int16 **v29; // [esp+34h] [ebp-10h] BYREF
  unsigned int v30; // [esp+38h] [ebp-Ch] BYREF

  v3 = a2;
  v28 = a1;
  v4 = 0;
  v26 = 0;
  v5 = &a2[a3];
  v6 = a2;
  v29 = v5;
  if ( a2 != v5 )
  {
    do
    {
      v7 = *v6;
      if ( *v6 )
      {
        v25 = (unsigned int)(v7 + 1);
        while ( *v7++ )
          ;
        v5 = v29;
        v9 = (int)((int)v7 - v25) >> 1;
      }
      else
      {
        v9 = 0;
      }
      ++v6;
      v4 += v9;
    }
    while ( v6 != v5 );
    v26 = (void (__stdcall *)(LPVOID))v4;
  }
  v30 = 0;
  v10 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                  &v30,
                  0,
                  v4);
  if ( (int)v10 < 0 )
  {
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v10,
      (unsigned int)v17,
      v18,
      v19);
    v15 = v30;
  }
  else
  {
    v11 = v30;
    v25 = v30;
    v12 = v29;
    v26 = (void (__stdcall *)(LPVOID))(v30 + 2 * ((_DWORD)v26 + 1));
    while ( v3 != v12 )
    {
      if ( *v3 )
      {
        v10 = (void *)StringCchCopyExW(*v3, (unsigned int)&v25, 0, (unsigned __int16 **)0x100, v17, (unsigned int)v18);
        if ( (int)v10 < 0 )
          goto LABEL_19;
        v12 = v29;
      }
      ++v3;
    }
    v13 = v28;
    if ( v28 == (unsigned int *)&v20 )
    {
      v14 = CoTaskMemFree;
    }
    else
    {
      if ( *v28 )
      {
        v28 = (unsigned int *)*v28;
        v21[0] = 0;
        v14 = CoTaskMemFree;
        LastError = GetLastError();
        v26 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v28);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v21);
      }
      else
      {
        v14 = CoTaskMemFree;
      }
      *v13 = v11;
      v11 = 0;
    }
    if ( v11 )
    {
      v29 = (unsigned __int16 **)v11;
      v24 = v14;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v29);
    }
    v15 = 0;
    v10 = 0;
  }
  if ( v15 )
  {
    v27 = v15;
    v23 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v27);
  }
  return v10;
}
