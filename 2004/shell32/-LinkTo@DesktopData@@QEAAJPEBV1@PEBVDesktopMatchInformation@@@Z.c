/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180583FE0
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800417D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180041850 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x18003BA0C (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800410BC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180042F70 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18004300C (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800437FC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  __int64 *unique; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // esi
  char v11; // r15
  unsigned __int64 i; // rcx
  int v13; // r10d
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  void **DesktopKey; // rax
  void **v20; // rdi
  __int64 v21; // r9
  __int64 v22; // rdx
  int WorkspaceUtilizationInfo; // eax
  char *v24; // rbx
  const char *v25; // r9
  int Icons; // eax
  void *v27; // rcx
  bool v29; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h] BYREF
  char v31; // [rsp+48h] [rbp-18h]
  struct IconGridItem *v32; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  unique = wil::make_unique_nothrow<int [0]>(pv, *((_QWORD *)this + 6));
  v7 = *unique;
  *unique = 0LL;
  v8 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v7;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  v9 = pv[0];
  pv[0] = 0LL;
  if ( v9 )
    CZeroInitNew::operator delete(v9);
  if ( !*((_QWORD *)this + 9) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return v10;
  }
  pv[1] = this;
  v11 = 1;
  v31 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    *(_DWORD *)(*((_QWORD *)this + 9) + 4 * i) = -1;
  v13 = *((_DWORD *)a3 + 4);
  v14 = 0LL;
  if ( *((_QWORD *)a3 + 6) )
  {
    v15 = 0LL;
    do
    {
      v16 = *((_QWORD *)a3 + 5);
      if ( v13 == 6 )
      {
        v17 = *(_QWORD *)(v16 + v15);
        v18 = *(_QWORD *)(v16 + v15 + 8);
      }
      else
      {
        v17 = *(_QWORD *)(v16 + v15 + 8);
        v18 = *(_QWORD *)(v16 + v15);
      }
      *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v17) = v18;
      ++v14;
      v15 += 24LL;
    }
    while ( v14 < *((_QWORD *)a3 + 6) );
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, pv);
  v20 = DesktopKey;
  if ( (void **)((char *)this + 24) != DesktopKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 3,
      *DesktopKey);
    *v20 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( *((_QWORD *)this + 3) )
  {
    v29 = 0;
    *((_QWORD *)this + 12) = a2;
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v29, 0LL, 0LL, 0LL, 0LL);
    v10 = WorkspaceUtilizationInfo;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v22 = 633LL;
LABEL_26:
      v21 = (unsigned int)WorkspaceUtilizationInfo;
      goto LABEL_27;
    }
    v11 = 0;
    v31 = 0;
    if ( *((_DWORD *)a3 + 4) == 6 )
    {
      *((_BYTE *)this + 92) = 0;
      pv[0] = 0LL;
      WorkspaceUtilizationInfo = DesktopData::GetIconCount(this, (unsigned __int64 *)pv);
      v10 = WorkspaceUtilizationInfo;
      if ( WorkspaceUtilizationInfo < 0 )
      {
        v22 = 643LL;
        goto LABEL_26;
      }
      wil::make_unique_nothrow<IconGridItem [0]>(&v32, (unsigned __int64)pv[0]);
      v24 = (char *)v32;
      Icons = DesktopData::GetIcons(this, v32, (unsigned __int64)pv[0], v25);
      v10 = Icons;
      if ( Icons < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x285,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Icons);
        if ( v24 )
        {
          `eh vector destructor iterator'(
            v24,
            32LL,
            *((_QWORD *)v24 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete[](v24 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v24 - 1) + 8));
        }
        goto LABEL_35;
      }
      if ( v24 )
      {
        `eh vector destructor iterator'(v24, 32LL, *((_QWORD *)v24 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
        operator delete[](v24 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v24 - 1) + 8));
      }
    }
    else
    {
      *((_BYTE *)this + 92) = !v29;
    }
    v10 = 0;
    goto LABEL_35;
  }
  v10 = -2147024882;
  v21 = 2147942414LL;
  v22 = 629LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v21);
LABEL_35:
  if ( v11 )
  {
    v27 = (void *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = 0LL;
    if ( v27 )
      CZeroInitNew::operator delete(v27);
  }
  return v10;
}
