/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043D04
 * Callers:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180043BCC (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C6B00 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C82FC (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18004402C (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void **__fastcall DesktopData::GetDesktopKey(void **a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  _OWORD *v5; // r15
  unsigned __int64 i; // rsi
  int v7; // eax
  __int128 v8; // xmm0
  signed int v9; // ecx
  unsigned __int64 v10; // r8
  _WORD *j; // rax
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  char *v16; // rdx
  __int16 v17; // ax
  _WORD *v18; // rax
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  void **v21; // [rsp+28h] [rbp-60h] BYREF
  __int128 v22; // [rsp+38h] [rbp-50h]
  int v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = 13LL * a2[1];
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    0LL,
    v2);
  if ( *a1 && a2[1] )
  {
    v5 = pv;
    for ( i = 0LL; i < a2[1]; ++i )
    {
      if ( i && (int)StringCchCatW((unsigned __int16 *)*a1, v2, L"|") < 0 )
      {
LABEL_30:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          a1,
          0LL);
        return a1;
      }
      if ( i >= a2[1] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
          (const char *)0x80070057LL,
          (int)pv);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
          (const char *)0x80070057LL,
          (int)pv);
        v7 = -2147024809;
      }
      else
      {
        v5 = *(_OWORD **)(*a2 + 8 * i);
        v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v8 = v5[1];
        v23 = *((_DWORD *)v5 + 8);
        v21 = &GridWorkspaceWorker::`vftable';
        v24 = *((_QWORD *)v5 + 5);
        v22 = v8;
        GridWorkspaceWorker::ToString(&v21, &pv);
        if ( !pv )
          goto LABEL_30;
        v9 = 0;
        if ( v2 - 1 > 0x7FFFFFFE )
          v9 = -2147024809;
        if ( v9 < 0 )
          goto LABEL_32;
        v10 = v2;
        for ( j = *a1; v10; --v10 )
        {
          if ( !*j )
            break;
          ++j;
        }
        v9 = v10 == 0 ? 0x80070057 : 0;
        if ( v10 )
          v12 = v2 - v10;
        else
LABEL_32:
          v12 = 0LL;
        if ( v9 < 0 )
          goto LABEL_33;
        v13 = (char *)*a1 + 2 * v12;
        v14 = v2 - v12;
        if ( v2 != v12 )
        {
          v15 = 2147483646LL;
          v16 = (char *)((_BYTE *)pv - (_BYTE *)v13);
          do
          {
            if ( !v15 )
              break;
            v17 = *(_WORD *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        v18 = v13 - 1;
        if ( v14 )
          v18 = v13;
        *v18 = 0;
        if ( !v14 )
        {
LABEL_33:
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            a1,
            0LL);
          CoTaskMemFree(pv);
          return a1;
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return a1;
}
