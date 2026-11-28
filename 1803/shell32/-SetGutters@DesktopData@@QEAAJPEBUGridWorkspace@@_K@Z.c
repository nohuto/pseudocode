/*
 * XREFs of ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804DE18C
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::SetGutters(DesktopData **this, const struct GridWorkspace *a2, DesktopData *a3)
{
  unsigned __int64 v6; // rbx
  __int64 *i; // rsi
  int Workspace; // eax
  unsigned int v9; // ebp
  __int64 v10; // xmm0_8
  struct WorkspaceData *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == this[6] )
  {
    v6 = 0LL;
    if ( a3 )
    {
      for ( i = (__int64 *)((char *)a2 + 8); ; i = (__int64 *)((char *)i + 20) )
      {
        v11 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v6, &v11);
        v9 = Workspace;
        if ( Workspace < 0 )
          break;
        v10 = *i;
        ++v6;
        *((_QWORD *)v11 + 6) = v10;
        if ( v6 >= (unsigned __int64)a3 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D3,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CF,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
