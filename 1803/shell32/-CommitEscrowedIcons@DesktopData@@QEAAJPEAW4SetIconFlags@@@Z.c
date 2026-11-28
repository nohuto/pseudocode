/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800042E0
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18000244C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804DCD50 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1804DD0A4 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180001E50 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180004208 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1800051D8 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180005374 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180005EF4 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804DE25C (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  enum SetIconFlags *v2; // r12
  char IsLinked; // r13
  DesktopData **v5; // rcx
  struct IconGridItem *v6; // rdx
  DesktopData **v7; // rcx
  struct WorkspaceData *v8; // rbx
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  struct WorkspaceData *v11; // r13
  int v12; // eax
  unsigned int v13; // r14d
  unsigned __int64 v14; // r15
  char *v15; // rcx
  char *v16; // rdi
  int v18; // ebx
  __int64 v19; // rdx
  bool v20; // dl
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  int Workspace; // eax
  __int64 *v26; // r8
  unsigned __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r9
  int v32; // [rsp+20h] [rbp-40h]
  char v33; // [rsp+30h] [rbp-30h]
  __int64 v35; // [rsp+40h] [rbp-20h] BYREF
  int v36; // [rsp+48h] [rbp-18h]
  struct WorkspaceData *v37; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v2 = a2;
  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked((DesktopData **)this);
  v33 = IsLinked;
  if ( DesktopData::IsLinked(v5) )
  {
    v18 = DesktopData::ShiftIcons(v7, v6);
    if ( v18 < 0 )
    {
      v19 = 417LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v18,
        v32);
      return (unsigned int)v18;
    }
  }
  if ( DesktopData::IsLinked((DesktopData **)this) )
  {
    v20 = 0;
    v21 = 0LL;
    do
    {
      if ( v21 >= *((_QWORD *)this + 6) )
        break;
      if ( *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v21) == -1 )
      {
        v22 = 0LL;
        v23 = 0LL;
        do
        {
          if ( v22 >= *((_QWORD *)this + 10) )
            break;
          ++v22;
          v24 = *(unsigned int *)(v23 + *((_QWORD *)this + 8) + 8);
          v23 += 24LL;
          v20 = v24 == v21;
        }
        while ( v24 != v21 );
      }
      else
      {
        Workspace = DesktopData::GetWorkspace(this, v21, &v37);
        v18 = Workspace;
        if ( Workspace < 0 )
        {
          v29 = 1130LL;
          goto LABEL_51;
        }
        v26 = (__int64 *)*((_QWORD *)this + 8);
        v27 = 0LL;
        if ( *((_QWORD *)this + 10) )
        {
          while ( 1 )
          {
            if ( *((_DWORD *)v26 + 2) == v21 )
            {
              v28 = *((_DWORD *)v26 + 2);
              v35 = *v26;
              v36 = v28;
              if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v37, &v35) )
                break;
            }
            ++v27;
            v26 += 3;
            if ( v27 >= *((_QWORD *)this + 10) )
              goto LABEL_42;
          }
          v20 = 1;
        }
        else
        {
LABEL_42:
          v20 = 0;
        }
      }
      ++v21;
    }
    while ( !v20 );
    if ( !v20 || (Workspace = DesktopData::UnLink(this), v18 = Workspace, Workspace >= 0) )
    {
      v18 = 0;
      goto LABEL_47;
    }
    v29 = 1146LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspace,
      v32);
LABEL_47:
    if ( v18 < 0 )
    {
      v19 = 420LL;
      goto LABEL_28;
    }
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v37, *((_QWORD *)this + 10));
  v8 = v37;
  if ( v37 )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v10 = 0LL;
      v11 = v37;
      while ( 1 )
      {
        v12 = IconGridItemWorker::CopyFieldsFrom(v11, (const struct IconGridItem *)(v10 + *((_QWORD *)this + 8)));
        v13 = v12;
        if ( v12 < 0 )
          break;
        ++v9;
        v10 += 24LL;
        v11 = (struct WorkspaceData *)((char *)v11 + 48);
        if ( v9 >= *((_QWORD *)this + 10) )
        {
          v2 = a2;
          IsLinked = v33;
          goto LABEL_11;
        }
      }
      v30 = 427LL;
    }
    else
    {
LABEL_11:
      v14 = 0LL;
      if ( !*((_QWORD *)this + 6) )
      {
LABEL_15:
        v15 = (char *)*((_QWORD *)this + 8);
        if ( v15 )
        {
          v16 = v15 - 8;
          `vector destructor iterator'(
            v15,
            0x18uLL,
            *((_QWORD *)v15 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          CZeroInitNew::operator delete(v16);
          *((_QWORD *)this + 8) = 0LL;
        }
        *((_QWORD *)this + 10) = 0LL;
        if ( (!IsLinked || *((_BYTE *)this + 92) && !DesktopData::IsLinked((DesktopData **)this))
          && (*((_BYTE *)this + 88) & 1) != 0 )
        {
          *((_BYTE *)this + 92) = 0;
        }
        if ( v2 )
          *(_DWORD *)v2 = *((_DWORD *)this + 22);
        v13 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v37 = 0LL;
        v12 = DesktopData::GetWorkspace(this, v14, &v37);
        v13 = v12;
        if ( v12 < 0 )
          break;
        v12 = WorkspaceData::SetIcons(v37, v8, *((_QWORD *)this + 10), v14);
        v13 = v12;
        if ( v12 < 0 )
        {
          v30 = 434LL;
          goto LABEL_56;
        }
        if ( ++v14 >= *((_QWORD *)this + 6) )
          goto LABEL_15;
      }
      v30 = 433LL;
    }
LABEL_56:
    v31 = (unsigned int)v12;
  }
  else
  {
    v13 = -2147024882;
    v30 = 424LL;
    v31 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v31,
    v32);
LABEL_23:
  if ( v8 )
  {
    `vector destructor iterator'(
      v8,
      0x30uLL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete((char *)v8 - 8);
  }
  return v13;
}
