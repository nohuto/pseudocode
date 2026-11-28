/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800427EC
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004096C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1800243B4 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800410BC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180041464 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180042270 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180042504 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042E68 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180042F70 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800437FC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180043A60 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180058BA4 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x18042A240 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        struct DesktopData *a3)
{
  struct DesktopData *v3; // r12
  DesktopData *v4; // rsi
  unsigned __int64 v6; // r15
  int v7; // ebx
  DesktopData *v8; // rdi
  const struct DesktopData *v9; // rdx
  int v10; // esi
  unsigned __int64 v11; // rdi
  int Desktop; // eax
  int DesktopIndex; // eax
  unsigned __int64 v15; // rsi
  int PtrAt; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r12
  struct IconGridItem *v19; // rsi
  int Icons; // eax
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r15
  struct IconGridItem *v24; // r13
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-49h]
  bool v32; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-29h]
  struct DesktopData *v35; // [rsp+48h] [rbp-21h] BYREF
  const struct DesktopData *v36; // [rsp+50h] [rbp-19h]
  DesktopData *v37; // [rsp+58h] [rbp-11h] BYREF
  __int64 v38; // [rsp+60h] [rbp-9h] BYREF
  int v39; // [rsp+68h] [rbp-1h]
  struct IconGridItem *v40; // [rsp+70h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a3;
  v35 = a3;
  v4 = a2;
  v36 = a2;
  v6 = 0LL;
  v34 = 0LL;
  if ( !*((_QWORD *)this + 9) )
  {
LABEL_6:
    DesktopData::GetDesktopKey(v4, &pv);
    v10 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v9);
    v11 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v11, &v35);
        v7 = Desktop;
        if ( Desktop < 0 )
          break;
        *((_BYTE *)v35 + 108) = 0;
        if ( ++v11 >= *((_QWORD *)this + 9) )
          goto LABEL_9;
      }
      v29 = (unsigned int)Desktop;
      v30 = 459LL;
    }
    else
    {
LABEL_9:
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D0,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v10,
          v31);
        v7 = v10;
        goto LABEL_13;
      }
      v32 = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(
                       this,
                       (const unsigned __int16 *)pv,
                       0LL,
                       (unsigned __int64 *)&v35,
                       &v32);
      v7 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v29 = (unsigned int)DesktopIndex;
        v30 = 468LL;
      }
      else
      {
        if ( v32 )
        {
          *(_QWORD *)v3 = v35;
          v7 = 0;
          goto LABEL_13;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v7 = -2147467259;
        v29 = 2147500037LL;
        v30 = 472LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v29,
      v31);
LABEL_13:
    if ( pv )
      CoTaskMemFree(pv);
    return (unsigned int)v7;
  }
  while ( 1 )
  {
    v7 = DesktopDictionary::GetDesktop(this, v6, &v37);
    if ( v7 < 0 )
    {
      v28 = 444LL;
      goto LABEL_55;
    }
    v8 = v37;
    if ( v37 != v4 && DesktopData::IsLinked(v37) )
      break;
LABEL_4:
    v34 = ++v6;
    if ( v6 >= *((_QWORD *)this + 9) )
    {
      v3 = v35;
      goto LABEL_6;
    }
  }
  v15 = 0LL;
  if ( !*((_QWORD *)v8 + 6) )
  {
LABEL_51:
    v4 = v36;
    goto LABEL_4;
  }
  while ( 1 )
  {
    v33 = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)v8 + 5, v15, &v33);
    v7 = PtrAt;
    if ( PtrAt < 0 )
    {
      v17 = 468LL;
      goto LABEL_49;
    }
    if ( *(_DWORD *)(v33 + 72) || *(_DWORD *)(v33 + 76) )
      break;
    if ( ++v15 >= *((_QWORD *)v8 + 6) )
      goto LABEL_51;
  }
  v33 = 0LL;
  PtrAt = DesktopData::GetIconCount(v8, &v33);
  v7 = PtrAt;
  if ( PtrAt < 0 )
  {
    v17 = 481LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v31);
    goto LABEL_50;
  }
  v18 = v33;
  wil::make_unique_nothrow<IconGridItem [0]>(&v40, v33);
  v19 = v40;
  if ( !v40 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v31);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v40);
    goto LABEL_53;
  }
  Icons = DesktopData::GetIcons(v8, v40, v18);
  v7 = Icons;
  if ( Icons >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v33 = 0LL;
    v23 = 0LL;
    if ( v18 )
    {
      v24 = v19;
      while ( 1 )
      {
        if ( !v22 || *((_DWORD *)v24 + 2) != v21 )
        {
          v25 = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)v8 + 5, v23, &v33);
          v7 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1EF,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v25,
              v31);
            wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v40);
            v6 = v34;
            goto LABEL_50;
          }
          v22 = v33;
        }
        v38 = *(_QWORD *)v24;
        v39 = *((_DWORD *)v24 + 2);
        if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v22, &v38) )
          break;
        ++v23;
        v24 = (struct IconGridItem *)((char *)v24 + 32);
        if ( v23 >= v18 )
          goto LABEL_36;
      }
      *(_QWORD *)(v22 + 72) = 0LL;
      v26 = DesktopData::UnLink(v8);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 503LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v26,
          v31);
        wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v40);
        goto LABEL_39;
      }
      LODWORD(v33) = 0;
      v26 = DesktopData::SetIcons((__int64)v8, (__int64)v19, v18, 0);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 505LL;
        goto LABEL_42;
      }
      v26 = DesktopData::CommitEscrowedIcons(v8, (enum SetIconFlags *)&v33);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 506LL;
        goto LABEL_42;
      }
    }
LABEL_36:
    v40 = 0LL;
    if ( v19 )
    {
      `eh vector destructor iterator'(v19, 0x20uLL, *((_QWORD *)v19 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete[]((char *)v19 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v19 - 1) + 8));
    }
    v7 = 0;
LABEL_39:
    v6 = v34;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E4,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Icons,
      v31);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v40);
  }
LABEL_50:
  if ( v7 >= 0 )
    goto LABEL_51;
LABEL_53:
  v28 = 447LL;
LABEL_55:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v7,
    v31);
  return (unsigned int)v7;
}
