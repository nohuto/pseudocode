/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1805594B0
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x1800C900C (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180043698 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004388C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800438A0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180043978 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1805585B0 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1805588E0 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x180559420 (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 */

__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  __int64 v8; // rdx
  unsigned __int64 v10; // r15
  char *v11; // rbx
  unsigned int v12; // r14d
  unsigned __int64 v13; // r12
  char *v14; // rdi
  struct IconGridItem **v15; // rax
  bool v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  int Icons; // eax
  bool v20; // r9
  unsigned __int64 v21; // rcx
  char *v22; // rdx
  unsigned __int64 v23; // rcx
  char *v24; // rdx
  __int64 v25; // rdx
  void *pv; // [rsp+30h] [rbp-30h]
  struct IconGridItem **v27; // [rsp+38h] [rbp-28h]
  struct IconGridItem **v28; // [rsp+40h] [rbp-20h]
  struct IconGridItem *v29; // [rsp+48h] [rbp-18h] BYREF
  struct IconGridItem *v30; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( !DesktopData::IsLinked((DesktopData **)a1) && *(_QWORD *)(v5 + 48) )
  {
    IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v29);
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
    IconCount = DesktopData::GetIconCount(a1, (unsigned __int64 *)&v30);
    if ( IconCount < 0 )
    {
      v8 = 737LL;
      goto LABEL_5;
    }
    v10 = (unsigned __int64)v29;
    wil::make_unique_nothrow<IconGridItem [0]>(&v29, (unsigned __int64)v29);
    v11 = (char *)v29;
    if ( !v29 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E4,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      return v12;
    }
    v13 = (unsigned __int64)v30;
    wil::make_unique_nothrow<IconGridItem [0]>(&v30, (unsigned __int64)v30);
    v14 = (char *)v30;
    if ( !v30 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E6,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
LABEL_39:
      `vector destructor iterator'(
        v11,
        24LL,
        *((_QWORD *)v11 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      operator delete(v11 - 8);
      return v12;
    }
    pv = CoTaskMemAlloc(8 * v10);
    v27 = (struct IconGridItem **)CoTaskMemAlloc(8 * v13);
    v15 = (struct IconGridItem **)CoTaskMemAlloc(8 * v13);
    v28 = v15;
    if ( !pv )
    {
      v17 = 755LL;
LABEL_18:
      v12 = -2147024882;
      v18 = 2147942414LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v18);
      CoTaskMemFree(pv);
      CoTaskMemFree(v27);
      CoTaskMemFree(v28);
      `vector destructor iterator'(
        v14,
        24LL,
        *((_QWORD *)v14 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      operator delete(v14 - 8);
      goto LABEL_39;
    }
    if ( !v27 )
    {
      v17 = 756LL;
      goto LABEL_18;
    }
    if ( !v15 )
    {
      v17 = 757LL;
      goto LABEL_18;
    }
    Icons = DesktopData::GetIcons(a3, (struct IconGridItem *)v11, v10, v16);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v17 = 759LL;
LABEL_37:
      v18 = (unsigned int)Icons;
      goto LABEL_38;
    }
    Icons = DesktopData::GetIcons(a1, (struct IconGridItem *)v14, v13, v20);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v17 = 760LL;
      goto LABEL_37;
    }
    v21 = 0LL;
    if ( v10 )
    {
      v22 = v11;
      do
      {
        *((_QWORD *)pv + v21++) = v22;
        v22 += 24;
      }
      while ( v21 < v10 );
    }
    v23 = 0LL;
    if ( v13 )
    {
      v24 = v14;
      do
      {
        v27[v23] = (struct IconGridItem *)v24;
        v28[v23++] = (struct IconGridItem *)v24;
        v24 += 24;
      }
      while ( v23 < v13 );
    }
    Icons = DesktopData::RemoveDuplicates((struct IconGridItem **)pv, v10, v28, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v17 = 772LL;
      goto LABEL_37;
    }
    Icons = DesktopData::RemoveDuplicates(v27, v13, (struct IconGridItem **)pv, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v17 = 773LL;
      goto LABEL_37;
    }
    Icons = DesktopData::AddUnmappedIcons(a1, v25, (__int64)pv, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v17 = 776LL;
      goto LABEL_37;
    }
    Icons = DesktopData::DeleteIcons(a1, v28, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v17 = 777LL;
      goto LABEL_37;
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v27);
    CoTaskMemFree(v28);
    `vector destructor iterator'(
      v14,
      24LL,
      *((_QWORD *)v14 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v14 - 8);
    `vector destructor iterator'(
      v11,
      24LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v11 - 8);
  }
  return 0LL;
}
