/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18004A1A0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180028260 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x18004A950 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x18004A2FC (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18004A570 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18004A7B4 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1IconGridItem@@QEAA@XZ @ 0x1800B4C00 (--1IconGridItem@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  int Desktop; // eax
  unsigned int v8; // edi
  DesktopData *v9; // rdi
  int IconCount; // ebx
  struct IconGridItem *v11; // rbx
  int Icons; // eax
  unsigned int v13; // esi
  char *v14; // rsi
  __int64 v15; // rdi
  IconGridItem *i; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  DesktopData *v21; // [rsp+20h] [rbp-48h] BYREF
  struct IconGridItem *v22; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v3, &v21);
      v8 = Desktop;
      if ( Desktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)Desktop,
          (int)v21);
        return v8;
      }
      v9 = v21;
      if ( !*((_QWORD *)v21 + 12) || *((DesktopData **)v21 + 12) == v21 )
        break;
      if ( ++v3 >= *((_QWORD *)this + 8) )
        goto LABEL_16;
    }
    *((_QWORD *)v21 + 2) = this;
    IconCount = DesktopData::GetIconCount(v9, (unsigned __int64 *)&v21);
    if ( IconCount < 0 )
    {
      v19 = 122LL;
      goto LABEL_17;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(&v22, v21);
    v11 = v22;
    Icons = DesktopData::GetIcons(v9, v22, (unsigned __int64)v21);
    v13 = Icons;
    if ( Icons < 0 )
    {
      v20 = 124LL;
    }
    else
    {
      Icons = IconNameTable::SetIcons((DesktopDictionary *)((char *)this + 16), v11, (unsigned __int64)v21);
      v13 = Icons;
      if ( Icons < 0 )
      {
        v20 = 125LL;
      }
      else
      {
        Icons = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 2))(
                  (char *)this + 16,
                  a2,
                  a3);
        v13 = Icons;
        if ( Icons >= 0 )
        {
          if ( v11 )
          {
            v14 = (char *)v11 - 8;
            v15 = *((_QWORD *)v11 - 1);
            for ( i = (struct IconGridItem *)((char *)v11 + 24 * v15); v15; --v15 )
            {
              i = (IconGridItem *)((char *)i - 24);
              IconGridItem::~IconGridItem(i);
            }
            if ( v14 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v14);
            }
          }
          return 0LL;
        }
        v20 = 126LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Icons,
      (int)v21);
    if ( v11 )
    {
      `vector destructor iterator'(
        (char *)v11,
        24LL,
        *((_QWORD *)v11 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete((char *)v11 - 8);
    }
    return v13;
  }
  else
  {
LABEL_16:
    IconCount = -2147024809;
    v19 = 132LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)IconCount,
      (int)v21);
    return (unsigned int)IconCount;
  }
}
