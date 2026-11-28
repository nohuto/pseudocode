/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180557FD0
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180558ED0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18007F754 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1805574E0 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  float *v9; // rbx
  unsigned __int64 v10; // rdx
  int Workspace; // esi
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const char *v16; // r9
  __int64 v17; // xmm0_8
  char *v18; // rdx
  __int64 v19; // r8
  void *v20; // rsi
  int v21; // eax
  __int64 v22; // rdx
  void *v23; // [rsp+20h] [rbp-30h] BYREF
  struct WorkspaceData *v24; // [rsp+28h] [rbp-28h] BYREF
  __int64 v25; // [rsp+30h] [rbp-20h] BYREF
  int v26; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 6);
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
    Workspace = DesktopData::GetWorkspace(a1, v10, &v24);
    if ( Workspace < 0 )
    {
      v22 = 1068LL;
      goto LABEL_16;
    }
    v13 = WorkspaceData::AddUnmappedIcon((__int64)v24, v9, v12);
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
  Workspace = DesktopData::GetWorkspace(a1, v4 - 1, &v24);
  if ( Workspace >= 0 )
  {
    v17 = *(_QWORD *)v9;
    v18 = (char *)*((_QWORD *)v9 + 2);
    pv = 0LL;
    v25 = v17;
    v26 = v4 - 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v23,
      v18,
      0xFFFFFFFFFFFFFFFFuLL,
      v16);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v23);
    v23 = 0LL;
    v20 = pv;
    if ( !pv )
    {
      v13 = -2147024882;
      v14 = 1079LL;
      goto LABEL_7;
    }
    *(float *)&v25 = (float)((float)*((int *)v24 + 10) + *((float *)v24 + 12)) - 1.0;
    v21 = WorkspaceData::AddUnmappedIcon((__int64)v24, (float *)&v25, v19);
    v13 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x439,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v21);
      if ( v20 )
        CoTaskMemFree(v20);
      return v13;
    }
    CoTaskMemFree(v20);
    goto LABEL_13;
  }
  v22 = 1074LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
