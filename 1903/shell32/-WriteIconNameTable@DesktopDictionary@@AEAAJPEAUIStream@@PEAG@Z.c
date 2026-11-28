/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043344
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180043A10 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C94E0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180043494 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180043698 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800438A0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180043978 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1IconGridItem@@QEAA@XZ @ 0x18009AA80 (--1IconGridItem@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  __int64 *v14; // rsi
  __int64 v15; // rdi
  IconGridItem *v16; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  DesktopData *v20; // [rsp+20h] [rbp-48h] BYREF
  struct IconGridItem *v21; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v3, &v20);
      v8 = Desktop;
      if ( Desktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)Desktop,
          (int)v20);
        return v8;
      }
      v9 = v20;
      if ( !*((_QWORD *)v20 + 12) || *((DesktopData **)v20 + 12) == v20 )
        break;
      if ( ++v3 >= *((_QWORD *)this + 8) )
        goto LABEL_16;
    }
    *((_QWORD *)v20 + 2) = this;
    IconCount = DesktopData::GetIconCount(v9, (unsigned __int64 *)&v20);
    if ( IconCount < 0 )
    {
      v18 = 122LL;
      goto LABEL_17;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(&v21, v20);
    v11 = v21;
    Icons = DesktopData::GetIcons(v9, v21, (unsigned __int64)v20);
    v13 = Icons;
    if ( Icons < 0 )
    {
      v19 = 124LL;
    }
    else
    {
      Icons = IconNameTable::SetIcons((DesktopDictionary *)((char *)this + 16), v11, (unsigned __int64)v20);
      v13 = Icons;
      if ( Icons < 0 )
      {
        v19 = 125LL;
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
            v14 = (__int64 *)((char *)v11 - 8);
            v15 = *((_QWORD *)v11 - 1);
            v16 = (struct IconGridItem *)((char *)v11 + 24 * v15);
            if ( v15 )
            {
              do
              {
                v16 = (IconGridItem *)((char *)v16 - 24);
                IconGridItem::~IconGridItem(v16);
                --v15;
              }
              while ( v15 );
              v15 = *v14;
            }
            operator delete(v14, 24 * v15 + 8);
          }
          return 0LL;
        }
        v19 = 126LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Icons,
      (int)v20);
    if ( v11 )
    {
      `vector destructor iterator'(v11, 0x18uLL, *((_QWORD *)v11 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete((char *)v11 - 8, 24LL * *((_QWORD *)v11 - 1) + 8);
    }
    return v13;
  }
  else
  {
LABEL_16:
    IconCount = -2147024809;
    v18 = 132LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)IconCount,
      (int)v20);
    return (unsigned int)IconCount;
  }
}
