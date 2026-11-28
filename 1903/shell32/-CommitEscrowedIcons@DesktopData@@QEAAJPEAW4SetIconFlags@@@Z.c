/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180042654
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800C86D0 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180558784 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1805589AC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1800430B8 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180043868 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004388C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004393C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x18004572C (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800C6908 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800CA0B0 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1805598A4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  bool IsLinked; // r15
  DesktopData *v5; // rcx
  struct IconGridItem *v6; // rdx
  DesktopData *v7; // rcx
  unsigned __int64 v8; // r8
  bool v9; // r9
  IconGridItemWorker *v10; // rbx
  unsigned __int64 v11; // r14
  __int64 v12; // r15
  IconGridItemWorker *v13; // r12
  int v14; // eax
  unsigned int v15; // ebp
  unsigned __int64 v16; // r14
  char *v17; // rcx
  char *v18; // rdi
  int v20; // ebx
  __int64 v21; // rdx
  bool v22; // dl
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  int Workspace; // eax
  unsigned __int64 v28; // r9
  __int64 *v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r9
  int v34; // [rsp+20h] [rbp-78h]
  bool v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+40h] [rbp-58h] BYREF
  int v37; // [rsp+48h] [rbp-50h]
  IconGridItemWorker *v38; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  v35 = IsLinked;
  if ( DesktopData::IsLinked(v5) )
  {
    v20 = DesktopData::ShiftIcons(v7, v6, v8, v9);
    if ( v20 < 0 )
    {
      v21 = 417LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v20,
        v34);
      return (unsigned int)v20;
    }
  }
  if ( DesktopData::IsLinked(this) )
  {
    v22 = 0;
    v23 = 0LL;
    do
    {
      if ( v23 >= *((_QWORD *)this + 6) )
        break;
      if ( *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v23) == -1 )
      {
        v24 = 0LL;
        v25 = 0LL;
        do
        {
          if ( v24 >= *((_QWORD *)this + 10) )
            break;
          ++v24;
          v26 = *(unsigned int *)(v25 + *((_QWORD *)this + 8) + 8);
          v25 += 24LL;
          v22 = v26 == v23;
        }
        while ( v26 != v23 );
      }
      else
      {
        Workspace = DesktopData::GetWorkspace(this, v23, &v38);
        v20 = Workspace;
        if ( Workspace < 0 )
        {
          v31 = 1130LL;
          goto LABEL_51;
        }
        v28 = 0LL;
        v29 = (__int64 *)*((_QWORD *)this + 8);
        if ( *((_QWORD *)this + 10) )
        {
          while ( 1 )
          {
            if ( *((_DWORD *)v29 + 2) == v23 )
            {
              v30 = *((_DWORD *)v29 + 2);
              v36 = *v29;
              v37 = v30;
              if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v38, &v36, v29, v28) )
                break;
            }
            ++v28;
            v29 += 3;
            if ( v28 >= *((_QWORD *)this + 10) )
              goto LABEL_42;
          }
          v22 = 1;
        }
        else
        {
LABEL_42:
          v22 = 0;
        }
      }
      ++v23;
    }
    while ( !v22 );
    if ( !v22 || (Workspace = DesktopData::UnLink(this), v20 = Workspace, Workspace >= 0) )
    {
      v20 = 0;
      goto LABEL_47;
    }
    v31 = 1146LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspace,
      v34);
LABEL_47:
    if ( v20 < 0 )
    {
      v21 = 420LL;
      goto LABEL_28;
    }
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v38, *((_QWORD *)this + 10));
  v10 = v38;
  if ( v38 )
  {
    v11 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v12 = 0LL;
      v13 = v38;
      while ( 1 )
      {
        v14 = IconGridItemWorker::CopyFieldsFrom(v13, (const struct IconGridItem *)(v12 + *((_QWORD *)this + 8)));
        v15 = v14;
        if ( v14 < 0 )
          break;
        ++v11;
        v12 += 24LL;
        v13 = (IconGridItemWorker *)((char *)v13 + 48);
        if ( v11 >= *((_QWORD *)this + 10) )
        {
          IsLinked = v35;
          goto LABEL_11;
        }
      }
      v32 = 427LL;
    }
    else
    {
LABEL_11:
      v16 = 0LL;
      if ( !*((_QWORD *)this + 6) )
      {
LABEL_15:
        v17 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = 0LL;
        if ( v17 )
        {
          v18 = v17 - 8;
          `vector destructor iterator'(
            v17,
            0x18uLL,
            *((_QWORD *)v17 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v18, 24LL * *(_QWORD *)v18 + 8);
        }
        *((_QWORD *)this + 10) = 0LL;
        if ( (!IsLinked || *((_BYTE *)this + 92) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 88) & 1) != 0 )
          *((_BYTE *)this + 92) = 0;
        if ( a2 )
          *(_DWORD *)a2 = *((_DWORD *)this + 22);
        v15 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v38 = 0LL;
        v14 = DesktopData::GetWorkspace(this, v16, &v38);
        v15 = v14;
        if ( v14 < 0 )
          break;
        v14 = WorkspaceData::SetIcons(v38, v10, *((_QWORD *)this + 10), v16);
        v15 = v14;
        if ( v14 < 0 )
        {
          v32 = 434LL;
          goto LABEL_56;
        }
        if ( ++v16 >= *((_QWORD *)this + 6) )
          goto LABEL_15;
      }
      v32 = 433LL;
    }
LABEL_56:
    v33 = (unsigned int)v14;
  }
  else
  {
    v15 = -2147024882;
    v32 = 424LL;
    v33 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v33,
    v34);
LABEL_23:
  if ( v10 )
  {
    `vector destructor iterator'(
      v10,
      0x30uLL,
      *((_QWORD *)v10 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete((char *)v10 - 8, 48LL * *((_QWORD *)v10 - 1) + 8);
  }
  return v15;
}
