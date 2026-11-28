/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043638
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180043AE0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800469B0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800437FC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180043CC0 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rdx
  DesktopData *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  int Workspace; // eax
  int v11; // edi
  __int64 v12; // rdi
  bool v13; // cf
  unsigned __int64 v14; // rdi
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rsi
  struct WorkspaceData *v17; // rdi
  int Icons; // eax
  unsigned int v19; // esi
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-58h]
  struct WorkspaceData *v23; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0LL;
  if ( !*((_QWORD *)this + 9) )
  {
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v22);
    return 2147942487LL;
  }
  while ( 1 )
  {
    v7 = *(DesktopData **)(*((_QWORD *)this + 8) + 8 * v6);
    if ( !*((_QWORD *)v7 + 12) || *((DesktopData **)v7 + 12) == v7 )
      break;
    if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 9) )
      goto LABEL_23;
  }
  *((_QWORD *)v7 + 2) = this;
  v8 = 0LL;
  if ( *((_QWORD *)v7 + 8) )
  {
    v8 = *((_QWORD *)v7 + 10);
    goto LABEL_7;
  }
  v9 = 0LL;
  if ( !*((_QWORD *)v7 + 6) )
  {
LABEL_7:
    v11 = 0;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v23 = 0LL;
    Workspace = DesktopData::GetWorkspace(v7, v9, &v23);
    v11 = Workspace;
    if ( Workspace < 0 )
      break;
    v8 += *((_QWORD *)v23 + 11);
    if ( ++v9 >= *((_QWORD *)v7 + 6) )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    v22);
  v8 = (unsigned __int64)v23;
LABEL_8:
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v11,
      v22);
    return (unsigned int)v11;
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
    v12 = -1LL;
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
    v14 = -1LL;
  v15 = (unsigned __int64 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    memset_0(v15, 0, v14);
    *v16 = v8;
    v17 = (struct WorkspaceData *)(v16 + 1);
    `eh vector constructor iterator'(
      v16 + 1,
      0x20uLL,
      v8,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v17 = 0LL;
  }
  v23 = v17;
  Icons = DesktopData::GetIcons(v7, v17, v8);
  v19 = Icons;
  if ( Icons < 0 )
  {
    v21 = 124LL;
  }
  else
  {
    Icons = IconNameTable::SetIcons((DesktopDictionary *)((char *)this + 16), v17, v8);
    v19 = Icons;
    if ( Icons < 0 )
    {
      v21 = 125LL;
    }
    else
    {
      Icons = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 2))(
                (char *)this + 16,
                a2,
                a3);
      v19 = Icons;
      if ( Icons >= 0 )
      {
        if ( v17 )
        {
          `eh vector destructor iterator'(
            v17,
            0x20uLL,
            *((_QWORD *)v17 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete[]((char *)v17 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v17 - 1) + 8));
        }
        return 0LL;
      }
      v21 = 126LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Icons,
    v22);
  if ( v17 )
  {
    `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete[]((char *)v17 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v17 - 1) + 8));
  }
  return v19;
}
