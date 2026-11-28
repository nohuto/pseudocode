/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805547C0
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002BA44 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x18001DED8 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002D8FC (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002FF9C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18004A570 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18004A7B4 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  int IconCount; // eax
  unsigned int v3; // ebx
  bool v5; // r9
  char *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r9
  int Icons; // eax
  unsigned __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  struct IconGridItem *v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  IconCount = DesktopData::GetIconCount(this, &v11);
  v3 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      662LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v12, v11);
  v6 = (char *)v12;
  if ( v12 )
  {
    Icons = DesktopData::GetIcons(this, v12, v11, v5);
    v7 = Icons;
    if ( Icons >= 0 )
    {
      Icons = DesktopData::UnLink(this);
      v7 = Icons;
      if ( Icons >= 0 )
      {
        Icons = DesktopData::SetIcons((__int64)this, (__int64)v6, v11, 0);
        v7 = Icons;
        if ( Icons >= 0 )
        {
          Icons = DesktopData::CommitEscrowedIcons(this, 0LL);
          v7 = Icons;
          if ( Icons >= 0 )
          {
            v7 = 0;
            goto LABEL_16;
          }
          v8 = 668LL;
        }
        else
        {
          v8 = 667LL;
        }
      }
      else
      {
        v8 = 666LL;
      }
    }
    else
    {
      v8 = 665LL;
    }
    v9 = (unsigned int)Icons;
  }
  else
  {
    v7 = -2147024882;
    v8 = 664LL;
    v9 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v9);
LABEL_16:
  if ( v6 )
  {
    `vector destructor iterator'(
      v6,
      24LL,
      *((_QWORD *)v6 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v6 - 8);
  }
  return v7;
}
