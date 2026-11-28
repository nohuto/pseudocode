/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1804DDE04
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x180002B48 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180002668 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180004A48 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180004BA0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1804DC96C (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1804DCE98 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x1804DDD80 (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 */

__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData **a1, __int64 a2, DesktopData **a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  __int64 v8; // rdx
  unsigned __int64 v10; // r15
  struct IconGridItem *v11; // rbx
  unsigned int v12; // r14d
  unsigned __int64 v13; // r12
  char *v14; // rdi
  struct IconGridItem **v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  int Icons; // eax
  unsigned __int64 v19; // rcx
  struct IconGridItem *v20; // rdx
  unsigned __int64 v21; // rcx
  char *v22; // rdx
  __int64 v23; // rdx
  void *pv; // [rsp+30h] [rbp-30h]
  struct IconGridItem **v25; // [rsp+38h] [rbp-28h]
  struct IconGridItem **v26; // [rsp+40h] [rbp-20h]
  struct IconGridItem *v27; // [rsp+48h] [rbp-18h] BYREF
  struct IconGridItem *v28; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( DesktopData::IsLinked(a1) || !*(_QWORD *)(v5 + 48) )
    return 0LL;
  IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v27);
  if ( IconCount < 0 )
  {
    v8 = 735LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount((DesktopData *)a1, (unsigned __int64 *)&v28);
  if ( IconCount < 0 )
  {
    v8 = 737LL;
    goto LABEL_5;
  }
  v10 = (unsigned __int64)v27;
  wil::make_unique_nothrow<IconGridItem [0]>(&v27, (unsigned __int64)v27);
  v11 = v27;
  if ( v27 )
  {
    v13 = (unsigned __int64)v28;
    wil::make_unique_nothrow<IconGridItem [0]>(&v28, (unsigned __int64)v28);
    v14 = (char *)v28;
    if ( !v28 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E6,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_39;
    }
    pv = CoTaskMemAlloc(8 * v10);
    v25 = (struct IconGridItem **)CoTaskMemAlloc(8 * v13);
    v15 = (struct IconGridItem **)CoTaskMemAlloc(8 * v13);
    v26 = v15;
    if ( !pv )
    {
      v16 = 755LL;
LABEL_18:
      v12 = -2147024882;
      v17 = 2147942414LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v17);
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      CoTaskMemFree(v26);
LABEL_39:
      if ( v14 )
      {
        `vector destructor iterator'(v14, 24LL, *((_QWORD *)v14 - 1), IconGridItem::~IconGridItem);
        CZeroInitNew::operator delete(v14 - 8);
      }
      goto LABEL_41;
    }
    if ( !v25 )
    {
      v16 = 756LL;
      goto LABEL_18;
    }
    if ( !v15 )
    {
      v16 = 757LL;
      goto LABEL_18;
    }
    Icons = DesktopData::GetIcons(a3, v11, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v16 = 759LL;
LABEL_37:
      v17 = (unsigned int)Icons;
      goto LABEL_38;
    }
    Icons = DesktopData::GetIcons(a1, (struct IconGridItem *)v14, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v16 = 760LL;
      goto LABEL_37;
    }
    v19 = 0LL;
    if ( v10 )
    {
      v20 = v11;
      do
      {
        *((_QWORD *)pv + v19++) = v20;
        v20 = (struct IconGridItem *)((char *)v20 + 24);
      }
      while ( v19 < v10 );
    }
    v21 = 0LL;
    if ( v13 )
    {
      v22 = v14;
      do
      {
        v25[v21] = (struct IconGridItem *)v22;
        v26[v21++] = (struct IconGridItem *)v22;
        v22 += 24;
      }
      while ( v21 < v13 );
    }
    Icons = DesktopData::RemoveDuplicates((struct IconGridItem **)pv, v10, v26, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v16 = 772LL;
      goto LABEL_37;
    }
    Icons = DesktopData::RemoveDuplicates(v25, v13, (struct IconGridItem **)pv, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v16 = 773LL;
      goto LABEL_37;
    }
    Icons = DesktopData::AddUnmappedIcons((__int64)a1, v23, (__int64)pv, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v16 = 776LL;
      goto LABEL_37;
    }
    Icons = DesktopData::DeleteIcons(a1, v26, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v16 = 777LL;
      goto LABEL_37;
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v25);
    CoTaskMemFree(v26);
    if ( v14 )
    {
      `vector destructor iterator'(v14, 24LL, *((_QWORD *)v14 - 1), IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v14 - 8);
    }
    if ( v11 )
    {
      `vector destructor iterator'((char *)v11, 24LL, *((_QWORD *)v11 - 1), IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete((char *)v11 - 8);
    }
    return 0LL;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E4,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
LABEL_41:
  if ( v11 )
  {
    `vector destructor iterator'((char *)v11, 24LL, *((_QWORD *)v11 - 1), IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete((char *)v11 - 8);
  }
  return v12;
}
