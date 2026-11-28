/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B58C
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18002B4C0 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x18001DED8 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180028EC8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x18002B938 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002BA44 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002D8FC (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002FF9C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180048CBC (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18004A570 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004A79C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18004A7B4 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180064768 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x18040811C (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // r12
  DesktopData *v4; // rdi
  unsigned __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  DesktopData *v9; // rsi
  const struct DesktopData *v10; // rdx
  int v11; // r14d
  unsigned __int16 *v12; // rbx
  unsigned __int64 v13; // rsi
  int Desktop; // eax
  unsigned int v15; // edi
  int DesktopIndex; // eax
  unsigned __int64 v18; // rbx
  int PtrAt; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r12
  struct IconGridItem *v22; // rbx
  int Icons; // eax
  unsigned __int64 v24; // rcx
  __int64 v25; // r8
  unsigned __int64 v26; // r14
  struct IconGridItem *v27; // r13
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // [rsp+20h] [rbp-49h]
  bool v35; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v37; // [rsp+40h] [rbp-29h]
  const struct DesktopData *v38; // [rsp+48h] [rbp-21h]
  DesktopData *v39; // [rsp+50h] [rbp-19h] BYREF
  __int64 v40; // [rsp+60h] [rbp-9h] BYREF
  int v41; // [rsp+68h] [rbp-1h]
  struct IconGridItem *v42; // [rsp+70h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a3;
  v3 = a3;
  v4 = a2;
  v38 = a2;
  v6 = 0LL;
  v37 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_6:
    DesktopData::GetDesktopKey(v4, &pv);
    v11 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v10);
    v12 = (unsigned __int16 *)pv;
    v13 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v13, (struct DesktopData **)&pv);
        v15 = Desktop;
        if ( Desktop < 0 )
          break;
        ++v13;
        *((_BYTE *)pv + 108) = 0;
        if ( v13 >= *((_QWORD *)this + 8) )
          goto LABEL_9;
      }
      v32 = (unsigned int)Desktop;
      v33 = 459LL;
    }
    else
    {
LABEL_9:
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D0,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v11,
          v34);
        v15 = v11;
        goto LABEL_13;
      }
      v35 = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v12, 0LL, (unsigned __int64 *)&pv, &v35);
      v15 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v32 = (unsigned int)DesktopIndex;
        v33 = 468LL;
      }
      else
      {
        if ( v35 )
        {
          v15 = 0;
          *v3 = (unsigned __int64)pv;
          goto LABEL_13;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v15 = -2147467259;
        v33 = 472LL;
        v32 = 2147500037LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v32,
      v34);
LABEL_13:
    if ( v12 )
      CoTaskMemFree(v12);
    return v15;
  }
  while ( 1 )
  {
    v7 = DesktopDictionary::GetDesktop(this, v6, &v39);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BC,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v7,
        v34);
      return v8;
    }
    v9 = v39;
    if ( v39 != v4 && DesktopData::IsLinked(v39) )
    {
      v18 = 0LL;
      if ( *((_QWORD *)v9 + 6) )
        break;
    }
LABEL_4:
    v37 = ++v6;
    if ( v6 >= *((_QWORD *)this + 8) )
    {
      v3 = (unsigned __int64 *)pv;
      goto LABEL_6;
    }
  }
  while ( 1 )
  {
    v36 = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)v9 + 5, v18, &v36);
    v15 = PtrAt;
    if ( PtrAt < 0 )
    {
      v20 = 468LL;
      goto LABEL_47;
    }
    if ( *(_DWORD *)(v36 + 72) || *(_DWORD *)(v36 + 76) )
      break;
    if ( ++v18 >= *((_QWORD *)v9 + 6) )
      goto LABEL_49;
  }
  v36 = 0LL;
  PtrAt = DesktopData::GetIconCount(v9, &v36);
  v15 = PtrAt;
  if ( PtrAt < 0 )
  {
    v20 = 481LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v34);
    goto LABEL_48;
  }
  v21 = v36;
  wil::make_unique_nothrow<IconGridItem [0]>(&v42, v36);
  v22 = v42;
  if ( !v42 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v34);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v42);
    goto LABEL_51;
  }
  Icons = DesktopData::GetIcons(v9, v42, v21);
  v15 = Icons;
  if ( Icons >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v36 = 0LL;
    v26 = 0LL;
    if ( v21 )
    {
      v27 = v22;
      while ( 1 )
      {
        if ( !v24 || *((_DWORD *)v27 + 2) != v25 )
        {
          v28 = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)v9 + 5, v26, &v36);
          v15 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1EF,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v28,
              v34);
            wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v42);
            v6 = v37;
            goto LABEL_48;
          }
          v24 = v36;
        }
        v29 = *((_DWORD *)v27 + 2);
        v40 = *(_QWORD *)v27;
        v41 = v29;
        if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v24, &v40) )
          break;
        ++v26;
        v27 = (struct IconGridItem *)((char *)v27 + 24);
        if ( v26 >= v21 )
          goto LABEL_36;
      }
      *(_QWORD *)(v24 + 72) = 0LL;
      v30 = DesktopData::UnLink(v9);
      v15 = v30;
      if ( v30 < 0 )
      {
        v31 = 503LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v30,
          v34);
        wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v42);
        goto LABEL_37;
      }
      LODWORD(v36) = 0;
      v30 = DesktopData::SetIcons(v9, v22, v21, 0LL);
      v15 = v30;
      if ( v30 < 0 )
      {
        v31 = 505LL;
        goto LABEL_40;
      }
      v30 = DesktopData::CommitEscrowedIcons(v9, (enum SetIconFlags *)&v36);
      v15 = v30;
      if ( v30 < 0 )
      {
        v31 = 506LL;
        goto LABEL_40;
      }
    }
LABEL_36:
    `vector destructor iterator'(v22, 0x18uLL, *((_QWORD *)v22 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete((char *)v22 - 8);
    v15 = 0;
LABEL_37:
    v6 = v37;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E4,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Icons,
      v34);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v42);
  }
LABEL_48:
  if ( (v15 & 0x80000000) == 0 )
  {
LABEL_49:
    v4 = v38;
    goto LABEL_4;
  }
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v15,
    v34);
  return v15;
}
