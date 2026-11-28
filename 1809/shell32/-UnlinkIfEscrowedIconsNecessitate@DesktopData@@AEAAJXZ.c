/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18002D4C8
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002D8FC (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x18001D364 (-HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x18001DED8 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004A79C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  char HasOffScreenIcons; // dl
  unsigned __int64 v4; // rdi
  int Workspace; // eax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  struct WorkspaceData *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( DesktopData::IsLinked(this) )
  {
    HasOffScreenIcons = 0;
    v4 = 0LL;
    do
    {
      if ( v4 >= *((_QWORD *)this + 6) )
        break;
      if ( *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v4) == -1 )
      {
        v9 = 0LL;
        v10 = 0LL;
        do
        {
          if ( v9 >= *((_QWORD *)this + 10) )
            break;
          ++v9;
          v11 = *(unsigned int *)(*((_QWORD *)this + 8) + v10 + 8);
          v10 += 24LL;
          HasOffScreenIcons = v11 == v4;
        }
        while ( v11 != v4 );
      }
      else
      {
        Workspace = DesktopData::GetWorkspace(this, v4, &v13);
        v6 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x46A,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace,
            v12);
          return v6;
        }
        HasOffScreenIcons = WorkspaceData::HasOffScreenIcons(
                              (__int64)v13,
                              *((__int64 **)this + 8),
                              *((_QWORD *)this + 10),
                              v4);
      }
      ++v4;
    }
    while ( !HasOffScreenIcons );
    if ( HasOffScreenIcons )
    {
      v7 = DesktopData::UnLink(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47A,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v7,
          v12);
        return v8;
      }
    }
  }
  return 0LL;
}
