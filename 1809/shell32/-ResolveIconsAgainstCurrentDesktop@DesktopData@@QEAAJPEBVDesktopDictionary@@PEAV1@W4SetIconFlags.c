/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18000A214
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x18002C00C (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x18000A4A8 (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x18000A538 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18000A5A4 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18004A570 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004A79C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18004A7B4 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  unsigned __int64 v8; // r15
  struct IconGridItem *v9; // rbx
  unsigned __int64 v10; // r12
  struct IconGridItem *v11; // rdi
  struct IconGridItem **v12; // rax
  int Icons; // eax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rcx
  struct IconGridItem *v16; // rdx
  unsigned __int64 v17; // rcx
  struct IconGridItem *v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-40h]
  struct IconGridItem **pv; // [rsp+30h] [rbp-30h]
  struct IconGridItem **v26; // [rsp+38h] [rbp-28h]
  struct IconGridItem **v27; // [rsp+40h] [rbp-20h]
  struct IconGridItem *v28; // [rsp+48h] [rbp-18h] BYREF
  struct IconGridItem *v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( DesktopData::IsLinked(a1) || !*(_QWORD *)(v5 + 48) )
    return 0LL;
  IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v28);
  if ( IconCount < 0 )
  {
    v21 = 735LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount,
      v24);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount(a1, (unsigned __int64 *)&v29);
  if ( IconCount < 0 )
  {
    v21 = 737LL;
    goto LABEL_26;
  }
  v8 = (unsigned __int64)v28;
  wil::make_unique_nothrow<IconGridItem [0]>(&v28, v28);
  v9 = v28;
  if ( v28 )
  {
    v10 = (unsigned __int64)v29;
    wil::make_unique_nothrow<IconGridItem [0]>(&v29, v29);
    v11 = v29;
    if ( !v29 )
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E6,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        v24);
LABEL_41:
      `vector destructor iterator'(v9, 0x18uLL, *((_QWORD *)v9 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete((char *)v9 - 8);
      return v14;
    }
    pv = (struct IconGridItem **)CoTaskMemAlloc(8 * v8);
    v26 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v12 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v27 = v12;
    if ( pv )
    {
      if ( v26 )
      {
        if ( v12 )
        {
          Icons = DesktopData::GetIcons(a3, v9, v8);
          v14 = Icons;
          if ( Icons < 0 )
          {
            v22 = 759LL;
          }
          else
          {
            Icons = DesktopData::GetIcons(a1, v11, v10);
            v14 = Icons;
            if ( Icons < 0 )
            {
              v22 = 760LL;
            }
            else
            {
              v15 = 0LL;
              if ( v8 )
              {
                v16 = v9;
                do
                {
                  pv[v15++] = v16;
                  v16 = (struct IconGridItem *)((char *)v16 + 24);
                }
                while ( v15 < v8 );
              }
              v17 = 0LL;
              if ( v10 )
              {
                v18 = v11;
                do
                {
                  v26[v17] = v18;
                  v27[v17++] = v18;
                  v18 = (struct IconGridItem *)((char *)v18 + 24);
                }
                while ( v17 < v10 );
              }
              Icons = DesktopData::RemoveDuplicates(pv, v8, v27, v10);
              v14 = Icons;
              if ( Icons < 0 )
              {
                v22 = 772LL;
              }
              else
              {
                Icons = DesktopData::RemoveDuplicates(v26, v10, pv, v8);
                v14 = Icons;
                if ( Icons < 0 )
                {
                  v22 = 773LL;
                }
                else
                {
                  Icons = DesktopData::AddUnmappedIcons(a1, v19, pv, v8);
                  v14 = Icons;
                  if ( Icons < 0 )
                  {
                    v22 = 776LL;
                  }
                  else
                  {
                    Icons = DesktopData::DeleteIcons(a1, v27, v10);
                    v14 = Icons;
                    if ( Icons >= 0 )
                    {
                      CoTaskMemFree(pv);
                      CoTaskMemFree(v26);
                      CoTaskMemFree(v27);
                      `vector destructor iterator'(
                        v11,
                        0x18uLL,
                        *((_QWORD *)v11 - 1),
                        (void (*)(void *))IconGridItem::~IconGridItem);
                      CZeroInitNew::operator delete((char *)v11 - 8);
                      `vector destructor iterator'(
                        v9,
                        0x18uLL,
                        *((_QWORD *)v9 - 1),
                        (void (*)(void *))IconGridItem::~IconGridItem);
                      CZeroInitNew::operator delete((char *)v9 - 8);
                      return 0LL;
                    }
                    v22 = 777LL;
                  }
                }
              }
            }
          }
          v23 = (unsigned int)Icons;
          goto LABEL_40;
        }
        v22 = 757LL;
      }
      else
      {
        v22 = 756LL;
      }
    }
    else
    {
      v22 = 755LL;
    }
    v14 = -2147024882;
    v23 = 2147942414LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v23,
      v24);
    CoTaskMemFree(pv);
    CoTaskMemFree(v26);
    CoTaskMemFree(v27);
    `vector destructor iterator'(v11, 0x18uLL, *((_QWORD *)v11 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete((char *)v11 - 8);
    goto LABEL_41;
  }
  v14 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E4,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL,
    v24);
  return v14;
}
