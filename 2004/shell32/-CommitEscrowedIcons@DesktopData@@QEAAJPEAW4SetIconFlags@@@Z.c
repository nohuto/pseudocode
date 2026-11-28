/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180042270
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004096C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800427EC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180583C18 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180040A38 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180040D08 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800413A8 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1800425B4 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180043A30 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180043A60 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  __int64 v4; // r15
  bool IsLinked; // r13
  DesktopData *v6; // rcx
  struct IconGridItem *v7; // rdx
  DesktopData *v8; // rcx
  unsigned __int64 v9; // r8
  bool v10; // r9
  int v11; // ebx
  IconGridItemWorker *v12; // rbx
  unsigned __int64 v13; // rdi
  IconGridItemWorker *v14; // r12
  int Workspace; // eax
  unsigned int v16; // ebp
  unsigned __int64 v17; // rdi
  char *v18; // rcx
  char *v19; // rdi
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-68h]
  struct WorkspaceData *v25; // [rsp+30h] [rbp-58h] BYREF
  IconGridItemWorker *v26; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0LL;
  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  if ( DesktopData::IsLinked(v6) )
  {
    v11 = DesktopData::ShiftIcons(v8, v7, v9, v10);
    if ( v11 < 0 )
    {
      v21 = 417LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v11,
        v24);
      return (unsigned int)v11;
    }
  }
  v11 = DesktopData::UnlinkIfEscrowedIconsNecessitate(this);
  if ( v11 < 0 )
  {
    v21 = 420LL;
    goto LABEL_30;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v26, *((_QWORD *)this + 10));
  v12 = v26;
  if ( v26 )
  {
    v13 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v14 = v26;
      while ( 1 )
      {
        Workspace = IconGridItemWorker::CopyFieldsFrom(v14, (const struct IconGridItem *)(v4 + *((_QWORD *)this + 8)));
        v16 = Workspace;
        if ( Workspace < 0 )
          break;
        ++v13;
        v14 = (IconGridItemWorker *)((char *)v14 + 56);
        v4 += 32LL;
        if ( v13 >= *((_QWORD *)this + 10) )
          goto LABEL_10;
      }
      v23 = 427LL;
    }
    else
    {
LABEL_10:
      v17 = 0LL;
      if ( !*((_QWORD *)this + 6) )
      {
LABEL_14:
        v18 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = 0LL;
        if ( v18 )
        {
          v19 = v18 - 8;
          `eh vector destructor iterator'(
            v18,
            0x20uLL,
            *((_QWORD *)v18 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete[](v19, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v19 + 8));
        }
        *((_QWORD *)this + 10) = 0LL;
        if ( (!IsLinked || *((_BYTE *)this + 92) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 88) & 1) != 0 )
          *((_BYTE *)this + 92) = 0;
        if ( a2 )
          *(_DWORD *)a2 = *((_DWORD *)this + 22);
        v16 = 0;
        goto LABEL_22;
      }
      while ( 1 )
      {
        v25 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v17, &v25);
        v16 = Workspace;
        if ( Workspace < 0 )
          break;
        Workspace = WorkspaceData::SetIcons((__int64)v25, (__int64)v12, *((_QWORD *)this + 10), v17);
        v16 = Workspace;
        if ( Workspace < 0 )
        {
          v23 = 434LL;
          goto LABEL_35;
        }
        if ( ++v17 >= *((_QWORD *)this + 6) )
          goto LABEL_14;
      }
      v23 = 433LL;
    }
LABEL_35:
    v22 = (unsigned int)Workspace;
  }
  else
  {
    v16 = -2147024882;
    v22 = 2147942414LL;
    v23 = 424LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v22,
    v24);
LABEL_22:
  if ( v12 )
  {
    `eh vector destructor iterator'(
      v12,
      0x38uLL,
      *((_QWORD *)v12 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[]((char *)v12 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v12 - 1) + 8));
  }
  return v16;
}
