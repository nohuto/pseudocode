/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804DD640
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001820 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001890 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x180001A38 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180001E18 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180002668 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180004564 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180004A48 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180004BA0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180004C34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  void **v4; // r12
  void **unique; // rax
  unsigned int v8; // esi
  char v9; // r14
  unsigned __int64 i; // rcx
  unsigned __int64 v11; // rdx
  int v12; // r10d
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  void **DesktopKey; // rax
  void **v18; // rsi
  int WorkspaceUtilizationInfo; // eax
  __int64 v20; // rdx
  char *v21; // rbx
  int Icons; // eax
  bool v24; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct IconGridItem *v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = (void **)((char *)this + 72);
  unique = (void **)wil::make_unique_nothrow<int [0]>(&pv, *((_QWORD *)this + 6));
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=(v4, unique);
  CZeroInitNew::operator delete(pv);
  if ( !*v4 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return v8;
  }
  v9 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    *((_DWORD *)*v4 + i) = -1;
  v11 = 0LL;
  v12 = *((_DWORD *)a3 + 4);
  if ( *((_QWORD *)a3 + 6) )
  {
    v13 = 0LL;
    do
    {
      v14 = *((_QWORD *)a3 + 5);
      if ( v12 == 6 )
      {
        v15 = *(_QWORD *)(v13 + v14);
        v16 = *(_QWORD *)(v13 + v14 + 8);
      }
      else
      {
        v15 = *(_QWORD *)(v13 + v14 + 8);
        v16 = *(_QWORD *)(v13 + v14);
      }
      ++v11;
      v13 += 24LL;
      *((_DWORD *)*v4 + v15) = v16;
    }
    while ( v11 < *((_QWORD *)a3 + 6) );
  }
  DesktopKey = (void **)DesktopData::GetDesktopKey((__int64)a2, (unsigned __int16 **)&pv);
  v18 = DesktopKey;
  if ( (void **)((char *)this + 24) != DesktopKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 3,
      *DesktopKey);
    *v18 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !*((_QWORD *)this + 3) )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x275,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
LABEL_30:
    if ( v9 && *v4 )
    {
      CZeroInitNew::operator delete(*v4);
      *v4 = 0LL;
    }
    return v8;
  }
  *((_QWORD *)this + 12) = a2;
  v24 = 0;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v24, 0LL, 0LL, 0LL, 0LL);
  v8 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v20 = 633LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    goto LABEL_30;
  }
  v9 = 0;
  if ( *((_DWORD *)a3 + 4) != 6 )
  {
    *((_BYTE *)this + 92) = !v24;
LABEL_29:
    v8 = 0;
    goto LABEL_30;
  }
  *((_BYTE *)this + 92) = 0;
  pv = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetIconCount(this, (unsigned __int64 *)&pv);
  v8 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v20 = 643LL;
    goto LABEL_22;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v26, (unsigned __int64)pv);
  v21 = (char *)v26;
  Icons = DesktopData::GetIcons((DesktopData **)this, v26, (unsigned __int64)pv);
  v8 = Icons;
  if ( Icons >= 0 )
  {
    if ( v21 )
    {
      `vector destructor iterator'(v21, 24LL, *((_QWORD *)v21 - 1), IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v21 - 8);
    }
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x285,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Icons);
  if ( v21 )
  {
    `vector destructor iterator'(v21, 24LL, *((_QWORD *)v21 - 1), IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v21 - 8);
  }
  return v8;
}
