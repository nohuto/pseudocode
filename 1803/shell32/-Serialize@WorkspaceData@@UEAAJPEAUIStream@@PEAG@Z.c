/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005A30
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800053D0 (-WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180005540 (-WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800057D0 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  WorkspaceData *v5; // rbp
  __int64 v6; // rdi
  int v7; // r12d
  __int64 v8; // r9
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  signed __int64 v11; // r8
  __int16 v12; // ax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rax
  char *v24; // r8
  unsigned __int16 v25; // dx
  int v27; // ebx
  int v28; // [rsp+20h] [rbp-28h]
  int v29; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = this;
  v6 = 2147483646LL;
  v7 = -2147024809;
  if ( a3 )
  {
    v8 = 64000LL;
    v9 = a3;
    while ( *v9 )
    {
      ++v9;
      if ( !--v8 )
      {
        v27 = -2147024809;
        goto LABEL_12;
      }
    }
    v27 = 0;
    this = (WorkspaceData *)&a3[64000 - v8];
    v10 = 2147483646LL;
    v11 = (char *)L"    Workspace Serialize Begin\r\n" - (char *)this;
    while ( v10 )
    {
      v12 = *(_WORD *)((char *)this + v11);
      if ( !v12 )
        break;
      *(_WORD *)this = v12;
      --v10;
      this = (WorkspaceData *)((char *)this + 2);
      if ( !--v8 )
      {
        this = (WorkspaceData *)((char *)this - 2);
        v27 = -2147024774;
        break;
      }
    }
    *(_WORD *)this = 0;
    if ( v27 == -2147024774 )
      goto LABEL_13;
LABEL_12:
    if ( v27 >= 0 )
      goto LABEL_13;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v27,
      v28);
    return (unsigned int)v27;
  }
  else
  {
LABEL_13:
    v13 = WorkspaceData::WriteVersionInfo(this, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13,
        v28);
      return v14;
    }
    else
    {
      v15 = WorkspaceData::WriteShift(v5, a2, a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v15,
          v28);
        return v16;
      }
      else
      {
        v17 = (**((__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *))v5 + 3))(
                (__int64)v5 + 24,
                a2,
                a3);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x48,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v17,
            v28);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)v18,
            v29);
          return v18;
        }
        else
        {
          v19 = WorkspaceData::WriteIcons(v5, a2, a3);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)(unsigned int)v19,
              v28);
            return v20;
          }
          else if ( a3 )
          {
            v21 = 64000LL;
            v22 = a3;
            while ( *v22 )
            {
              ++v22;
              if ( !--v21 )
                goto LABEL_28;
            }
            v7 = 0;
            v23 = &a3[64000 - v21];
            v24 = (char *)((char *)L"    Workspace Serialize End\r\n" - (char *)v23);
            while ( v6 )
            {
              v25 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v24);
              if ( !v25 )
                break;
              *v23 = v25;
              --v6;
              ++v23;
              if ( !--v21 )
              {
                --v23;
                v7 = -2147024774;
                break;
              }
            }
            *v23 = 0;
            if ( v7 == -2147024774 )
              return 0LL;
LABEL_28:
            if ( v7 >= 0 )
              return 0LL;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)(unsigned int)v7,
              v28);
            return (unsigned int)v7;
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
  }
}
