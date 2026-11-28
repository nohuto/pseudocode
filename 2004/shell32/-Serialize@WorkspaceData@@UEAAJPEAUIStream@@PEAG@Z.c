/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180048400
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800458A4 (-WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180045AC0 (-WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18005A38C (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  WorkspaceData *v5; // r14
  __int64 v6; // r8
  unsigned __int16 *v7; // rax
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // rax
  unsigned __int16 v13; // r9
  unsigned __int16 *v14; // rax
  int v15; // esi
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned __int16 *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  char *v24; // rax
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax
  int v27; // ebx
  __int64 v29; // rdx
  int v30; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = this;
  if ( a3 )
  {
    v6 = 64000LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    this = v6 == 0 ? (WorkspaceData *)0x80070057LL : 0LL;
    if ( v6 )
      v8 = 64000 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = &a3[v8];
      v10 = 64000 - v8;
      if ( v8 != 64000 )
      {
        v11 = 2147483646LL;
        v12 = (char *)((char *)L"    Workspace Serialize Begin\r\n" - (char *)v9);
        do
        {
          if ( !v11 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      this = v10 == 0 ? (WorkspaceData *)0x8007007ALL : 0LL;
      *v14 = 0;
    }
    v15 = 0;
    if ( (_DWORD)this != -2147024774 )
      v15 = (int)this;
    if ( v15 < 0 )
    {
      v29 = 12LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v15,
        v30);
      return (unsigned int)v15;
    }
  }
  v15 = WorkspaceData::WriteVersionInfo(this, a2, a3);
  if ( v15 < 0 )
  {
    v29 = 14LL;
    goto LABEL_47;
  }
  v15 = WorkspaceData::WriteShift(v5, a2, a3);
  if ( v15 < 0 )
  {
    v29 = 15LL;
    goto LABEL_47;
  }
  v16 = (**((__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *))v5 + 3))((__int64)v5 + 24, a2, a3);
  v15 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v16,
      v30);
  else
    v15 = 0;
  if ( v15 < 0 )
  {
    v29 = 16LL;
    goto LABEL_47;
  }
  v15 = WorkspaceData::WriteIcons(v5, a2, a3);
  if ( v15 < 0 )
  {
    v29 = 17LL;
    goto LABEL_47;
  }
  if ( !a3 )
    return 0LL;
  v17 = 64000LL;
  v18 = a3;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v19 = v17 == 0 ? 0x80070057 : 0;
  if ( v17 )
    v20 = 64000 - v17;
  else
    v20 = 0LL;
  if ( v17 )
  {
    v21 = &a3[v20];
    v22 = 64000 - v20;
    if ( 64000 != v20 )
    {
      v23 = 2147483646LL;
      v24 = (char *)((char *)L"    Workspace Serialize End\r\n" - (char *)v21);
      do
      {
        if ( !v23 )
          break;
        v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
        if ( !v25 )
          break;
        *v21 = v25;
        --v23;
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    v26 = v21 - 1;
    if ( v22 )
      v26 = v21;
    v19 = v22 == 0 ? 0x8007007A : 0;
    *v26 = 0;
  }
  v27 = 0;
  if ( v19 != -2147024774 )
    v27 = v19;
  if ( v27 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v27,
    v30);
  return (unsigned int)v27;
}
