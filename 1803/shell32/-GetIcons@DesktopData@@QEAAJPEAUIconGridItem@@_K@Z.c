/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180004A48
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002EBC (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804DCD50 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1804DD0A4 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804DD640 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1804DDE04 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1804DEB30 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x180003BCC (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180004208 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180004508 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x180005D84 (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIcons(DesktopData **this, struct IconGridItem *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  struct IconGridItem *v5; // r15
  unsigned __int64 v7; // r14
  int Workspace; // ebx
  char *v9; // rcx
  unsigned __int64 v10; // r15
  size_t v11; // r13
  struct WorkspaceData *v12; // rax
  struct IconGridItem *v13; // rbp
  int PtrAt; // eax
  __int64 v16; // rbx
  int v17; // eax
  unsigned int v18; // ebp
  __int64 v19; // rdx
  IconGridItemWorker *v20; // [rsp+20h] [rbp-68h] BYREF
  void *Base; // [rsp+28h] [rbp-60h]
  struct IconGridItem *v22; // [rsp+30h] [rbp-58h]
  struct WorkspaceData *v23; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 0LL;
  v22 = a2;
  v5 = a2;
  if ( !this[8] )
  {
    v7 = 0LL;
    if ( this[6] )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v3, &v23);
        if ( Workspace < 0 )
        {
          v19 = 347LL;
          goto LABEL_29;
        }
        v9 = (char *)v5 + 24 * v7;
        v10 = 0LL;
        Base = v9;
        v11 = *((_QWORD *)v23 + 11);
        if ( v11 )
          break;
LABEL_13:
        qsort(v9, v11, 0x18uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v3 >= (unsigned __int64)this[6] )
          goto LABEL_14;
        v5 = v22;
      }
      v12 = (struct WorkspaceData *)((char *)v23 + 80);
      v13 = (struct IconGridItem *)v9;
      v23 = (struct WorkspaceData *)((char *)v23 + 80);
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v12, v10, &v20);
        Workspace = PtrAt;
        if ( PtrAt < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC1,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)PtrAt,
            (int)v20);
        else
          Workspace = 0;
        if ( Workspace < 0 )
          break;
        if ( v7 >= a3 )
        {
          Workspace = -2147483637;
          v19 = 366LL;
          goto LABEL_29;
        }
        Workspace = IconGridItemWorker::CopyFieldsTo(v20, v13);
        if ( Workspace < 0 )
        {
          v19 = 360LL;
          goto LABEL_29;
        }
        v12 = v23;
        ++v7;
        *((_DWORD *)v13 + 2) = v3;
        ++v10;
        v13 = (struct IconGridItem *)((char *)v13 + 24);
        if ( v10 >= v11 )
        {
          v9 = (char *)Base;
          goto LABEL_13;
        }
      }
      v19 = 355LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace,
        (int)v20);
      return (unsigned int)Workspace;
    }
LABEL_14:
    Workspace = DesktopData::ShiftIcons(this, a2);
    if ( Workspace >= 0 )
      return 0LL;
    v19 = 390LL;
    goto LABEL_29;
  }
  if ( !a3 )
    goto LABEL_14;
  v16 = 0LL;
  while ( 1 )
  {
    v17 = IconGridItem::CloneFields((struct IconGridItem *)((char *)v5 + v16), (DesktopData *)((char *)this[8] + v16));
    v18 = v17;
    if ( v17 < 0 )
      break;
    ++v3;
    v16 += 24LL;
    if ( v3 >= a3 )
      goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x152,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v17,
    (int)v20);
  return v18;
}
