/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18000A5A4
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18000A214 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18000A654 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  __int64 *v9; // rbx
  unsigned __int64 v10; // rdx
  int Workspace; // esi
  unsigned int v12; // ebx
  __int64 v14; // xmm0_8
  __int64 v15; // rdx
  void *v16; // rsi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  struct WorkspaceData *v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  int v23; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 6);
  v5 = 0LL;
  if ( !a4 )
    return 0LL;
  while ( 1 )
  {
    v9 = *(__int64 **)(a3 + 8 * v5);
    if ( !v9 )
      goto LABEL_6;
    v10 = *((unsigned int *)v9 + 2);
    if ( v10 >= v4 )
      break;
    Workspace = DesktopData::GetWorkspace(a1, v10, &v21);
    if ( Workspace < 0 )
    {
      v19 = 1068LL;
      goto LABEL_18;
    }
    v12 = WorkspaceData::AddUnmappedIcon(v21, v9);
    if ( (v12 & 0x80000000) != 0 )
    {
      v18 = 1069LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v12,
        v20);
      return v12;
    }
LABEL_6:
    if ( ++v5 >= a4 )
      return 0LL;
  }
  Workspace = DesktopData::GetWorkspace(a1, v4 - 1, &v21);
  if ( Workspace >= 0 )
  {
    v14 = *v9;
    v15 = v9[2];
    pv = 0LL;
    v22 = v14;
    v23 = v4 - 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v20,
      v15,
      -1LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v20);
    v20 = 0LL;
    v16 = pv;
    if ( !pv )
    {
      v12 = -2147024882;
      v18 = 1079LL;
      goto LABEL_14;
    }
    *(float *)&v22 = (float)((float)*((int *)v21 + 10) + *((float *)v21 + 12)) - 1.0;
    v17 = WorkspaceData::AddUnmappedIcon(v21, &v22);
    v12 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x439,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17,
        v20);
      if ( v16 )
        CoTaskMemFree(v16);
      return v12;
    }
    CoTaskMemFree(v16);
    goto LABEL_6;
  }
  v19 = 1074LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    v20);
  return (unsigned int)Workspace;
}
