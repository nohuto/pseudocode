/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043384
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180040AD0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800481A0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180044050 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011D8E8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int16 **__fastcall DesktopData::GetDesktopKey(unsigned __int16 **a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int16 **v6; // r15
  int v7; // eax
  unsigned __int16 *v8; // r9
  signed int v9; // ecx
  unsigned __int64 v10; // rdx
  unsigned __int16 *i; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  int v19; // [rsp+20h] [rbp-50h]
  int v20; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void **v23; // [rsp+38h] [rbp-38h] BYREF
  __int128 v24; // [rsp+48h] [rbp-28h]
  int v25; // [rsp+58h] [rbp-18h]
  unsigned __int16 *v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = 13LL * a2[1];
  wil::make_cotaskmem_string_nothrow(a1, 0LL, v4);
  v19 = 1;
  if ( !*a1 || !a2[1] )
    return a1;
  v5 = 0LL;
  v6 = a1;
  while ( 1 )
  {
    if ( v5 && (int)StringCchCatW(*a1, v4, L"|") < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1,
        0LL);
      return a1;
    }
    if ( v5 >= a2[1] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v19);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v20);
      v7 = -2147024809;
    }
    else
    {
      v6 = *(unsigned __int16 ***)(*a2 + 8 * v5);
      v7 = 0;
    }
    if ( v7 >= 0 )
      break;
LABEL_27:
    if ( ++v5 >= a2[1] )
      return a1;
  }
  v24 = *((_OWORD *)v6 + 1);
  v25 = *((_DWORD *)v6 + 8);
  v23 = &GridWorkspaceWorker::`vftable';
  v26 = v6[5];
  GridWorkspaceWorker::ToString(&v23, &pv);
  v8 = (unsigned __int16 *)pv;
  if ( pv )
  {
    v9 = 0;
    if ( v4 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
      goto LABEL_34;
    v10 = v4;
    for ( i = *a1; v10; --v10 )
    {
      if ( !*i )
        break;
      ++i;
    }
    v9 = v10 == 0 ? 0x80070057 : 0;
    if ( v10 )
      v12 = v4 - v10;
    else
LABEL_34:
      v12 = 0LL;
    if ( v9 >= 0 )
    {
      v13 = v4 - v12;
      v14 = &(*a1)[v12];
      if ( v4 != v12 )
      {
        v15 = 2147483646LL;
        do
        {
          if ( !v15 )
            break;
          v16 = *v8;
          if ( !*v8 )
            break;
          ++v8;
          *v14++ = v16;
          --v15;
          --v13;
        }
        while ( v13 );
      }
      v17 = v14 - 1;
      if ( v13 )
        v17 = v14;
      *v17 = 0;
      if ( v13 )
      {
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_27;
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  if ( pv )
    CoTaskMemFree(pv);
  return a1;
}
