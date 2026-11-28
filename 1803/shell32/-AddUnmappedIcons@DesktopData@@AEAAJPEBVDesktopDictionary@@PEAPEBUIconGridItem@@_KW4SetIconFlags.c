/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1804DC96C
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1804DDE04 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1804DB634 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  float *v9; // rbx
  unsigned __int64 v10; // rdx
  int Workspace; // esi
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v16; // xmm0_8
  char *v17; // rdx
  __int64 v18; // r8
  void *v19; // rsi
  int v20; // eax
  __int64 v21; // rdx
  void *v22; // [rsp+20h] [rbp-30h] BYREF
  struct WorkspaceData *v23; // [rsp+28h] [rbp-28h] BYREF
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0LL;
  if ( !a4 )
    return 0LL;
  while ( 1 )
  {
    v9 = *(float **)(a3 + 8 * v5);
    if ( !v9 )
      goto LABEL_13;
    v10 = *((unsigned int *)v9 + 2);
    if ( v10 >= v4 )
      break;
    Workspace = DesktopData::GetWorkspace((DesktopData **)a1, v10, &v23);
    if ( Workspace < 0 )
    {
      v21 = 1068LL;
      goto LABEL_16;
    }
    v13 = WorkspaceData::AddUnmappedIcon((__int64)v23, v9, v12);
    if ( (v13 & 0x80000000) != 0 )
    {
      v14 = 1069LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v13);
      return v13;
    }
LABEL_13:
    if ( ++v5 >= a4 )
      return 0LL;
  }
  Workspace = DesktopData::GetWorkspace((DesktopData **)a1, v4 - 1, &v23);
  if ( Workspace >= 0 )
  {
    v16 = *(_QWORD *)v9;
    v17 = (char *)*((_QWORD *)v9 + 2);
    pv = 0LL;
    v24 = v16;
    v25 = v4 - 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v22,
      v17,
      0xFFFFFFFFFFFFFFFFuLL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v22);
    v22 = 0LL;
    v19 = pv;
    if ( !pv )
    {
      v13 = -2147024882;
      v14 = 1079LL;
      goto LABEL_7;
    }
    *(float *)&v24 = (float)((float)*((int *)v23 + 10) + *((float *)v23 + 12)) - 1.0;
    v20 = WorkspaceData::AddUnmappedIcon((__int64)v23, (float *)&v24, v18);
    v13 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x439,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v20);
      if ( v19 )
        CoTaskMemFree(v19);
      return v13;
    }
    CoTaskMemFree(v19);
    goto LABEL_13;
  }
  v21 = 1074LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
