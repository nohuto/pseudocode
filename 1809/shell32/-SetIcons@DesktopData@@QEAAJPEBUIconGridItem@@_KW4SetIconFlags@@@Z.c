/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002FF9C
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002B3C0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B58C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805547C0 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18003005C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  char **unique; // rax
  char **v9; // r14
  char *v10; // rdi
  char *v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rbx
  int v14; // eax
  unsigned int v15; // esi
  char *v17; // rbx
  char *v18; // rbx
  int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v21; // [rsp+50h] [rbp+8h] BYREF

  unique = (char **)wil::make_unique_nothrow<IconGridItem [0]>(&v21, a3);
  v9 = (char **)(a1 + 64);
  if ( (char **)(a1 + 64) != unique )
  {
    v10 = *unique;
    *unique = 0LL;
    v11 = *v9;
    if ( v10 != *v9 )
    {
      if ( v11 )
      {
        v17 = v11 - 8;
        `vector destructor iterator'(
          v11,
          24LL,
          *((_QWORD *)v11 - 1),
          (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
        CZeroInitNew::operator delete(v17);
      }
      *v9 = v10;
    }
  }
  if ( v21 )
  {
    v18 = (char *)v21 - 8;
    `vector destructor iterator'(
      (char *)v21,
      24LL,
      *((_QWORD *)v21 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v18);
  }
  if ( *v9 )
  {
    v12 = 0LL;
    *(_QWORD *)(a1 + 80) = a3;
    *(_DWORD *)(a1 + 88) = a4;
    if ( a3 )
    {
      for ( i = 0LL; ; i += 24LL )
      {
        v14 = IconGridItem::CloneFields((IconGridItem *)&(*v9)[i], (const struct IconGridItem *)(i + a2));
        v15 = v14;
        if ( v14 < 0 )
          break;
        if ( ++v12 >= a3 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x193,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14,
        v19);
      return v15;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18E,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v19);
    return 2147942414LL;
  }
}
