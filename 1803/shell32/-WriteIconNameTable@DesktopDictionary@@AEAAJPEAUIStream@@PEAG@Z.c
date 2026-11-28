/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002EBC
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800031D0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180003390 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180002668 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180004A48 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180004BA0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x18000615C (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180006320 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  int Desktop; // eax
  unsigned int v8; // esi
  DesktopData *v9; // rsi
  DesktopData *v10; // rcx
  int IconCount; // ebx
  struct IconGridItem *v12; // rbx
  int Icons; // eax
  IconNameTable *v14; // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v17; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  DesktopData *v22; // [rsp+20h] [rbp-48h] BYREF
  struct IconGridItem *v23; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v3, &v22);
      v8 = Desktop;
      if ( Desktop < 0 )
        break;
      v9 = v22;
      if ( !DesktopData::IsLinked(v22) )
      {
        *((_QWORD *)v9 + 2) = this;
        IconCount = DesktopData::GetIconCount(v10, (unsigned __int64 *)&v22);
        if ( IconCount < 0 )
        {
          v19 = 122LL;
          goto LABEL_16;
        }
        wil::make_unique_nothrow<IconGridItem [0]>(&v23, (unsigned __int64)v22);
        v12 = v23;
        Icons = DesktopData::GetIcons(v9, v23, (unsigned __int64)v22);
        v8 = Icons;
        if ( Icons < 0 )
        {
          v20 = (unsigned int)Icons;
          v21 = 124LL;
        }
        else
        {
          v14 = (DesktopDictionary *)((char *)this + 16);
          v15 = IconNameTable::SetIcons(v14, v12, (unsigned __int64)v22);
          v8 = v15;
          if ( v15 < 0 )
          {
            v20 = (unsigned int)v15;
            v21 = 125LL;
          }
          else
          {
            v16 = **(__int64 (__fastcall ***)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *))v14;
            if ( v16 == IconNameTable::Serialize )
              v17 = IconNameTable::Serialize(v14, a2, a3);
            else
              v17 = v16(v14, a2, a3);
            v8 = v17;
            if ( v17 >= 0 )
            {
              if ( v12 )
              {
                `vector destructor iterator'(
                  v12,
                  0x18uLL,
                  *((_QWORD *)v12 - 1),
                  (void (*)(void *))IconGridItem::~IconGridItem);
                CZeroInitNew::operator delete((char *)v12 - 8);
              }
              return 0LL;
            }
            v20 = (unsigned int)v17;
            v21 = 126LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v20,
          (int)v22);
        if ( v12 )
        {
          `vector destructor iterator'(
            v12,
            0x18uLL,
            *((_QWORD *)v12 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          CZeroInitNew::operator delete((char *)v12 - 8);
        }
        return v8;
      }
      if ( ++v3 >= *((_QWORD *)this + 8) )
        goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Desktop,
      (int)v22);
    return v8;
  }
LABEL_15:
  IconCount = -2147024809;
  v19 = 132LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)IconCount,
    (int)v22);
  return (unsigned int)IconCount;
}
