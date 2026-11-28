/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18007F4B0
 * Callers:
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x180079370 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007F184 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805581A4 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1805583CC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180558898 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180558ED0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18007EB0C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x18007F5F8 (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18007F680 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18007F754 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3, bool a4)
{
  unsigned __int64 v4; // rsi
  struct IconGridItem *v6; // r15
  unsigned __int64 v8; // r14
  int Workspace; // eax
  unsigned int v10; // edi
  struct WorkspaceData *v11; // r13
  char *v12; // rcx
  unsigned __int64 v13; // rdi
  struct WorkspaceData *v14; // rax
  struct IconGridItem *v15; // r15
  int v16; // ebp
  int v17; // ebx
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  char *Base; // [rsp+20h] [rbp-58h]
  struct WorkspaceData *v24; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = 0LL;
  v6 = a2;
  if ( !*((_QWORD *)this + 8) )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        v24 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v4, &v24);
        v10 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15B,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          return v10;
        }
        v11 = v24;
        v12 = (char *)v6 + 24 * v8;
        v13 = 0LL;
        Base = v12;
        v14 = (struct WorkspaceData *)*((_QWORD *)v24 + 11);
        v24 = v14;
        if ( v14 )
          break;
LABEL_11:
        qsort(
          v12,
          (size_t)v14,
          0x18uLL,
          (_CoreCrtNonSecureSearchSortCompareFunction)lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v4 >= *((_QWORD *)this + 6) )
          goto LABEL_12;
      }
      v15 = (struct IconGridItem *)((char *)v6 + 24 * v8);
      while ( v13 < *((_QWORD *)v11 + 11) )
      {
        if ( v8 >= a3 )
        {
          v17 = -2147483637;
          v21 = 366LL;
          goto LABEL_25;
        }
        v16 = IconGridItemWorker::CopyFieldsTo(*(IconGridItemWorker **)(*((_QWORD *)v11 + 10) + 8 * v13), v15);
        if ( v16 < 0 )
        {
          v20 = 360LL;
          goto LABEL_21;
        }
        v14 = v24;
        ++v8;
        *((_DWORD *)v15 + 2) = v4;
        ++v13;
        v15 = (struct IconGridItem *)((char *)v15 + 24);
        if ( v13 >= (unsigned __int64)v14 )
        {
          v12 = Base;
          v6 = a2;
          goto LABEL_11;
        }
      }
      v17 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      v21 = 355LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17);
      return (unsigned int)v17;
    }
LABEL_12:
    v17 = DesktopData::ShiftIcons(this, a2, a3, a4);
    if ( v17 >= 0 )
      return 0LL;
    v21 = 390LL;
    goto LABEL_25;
  }
  if ( !a3 )
    goto LABEL_12;
  v19 = 0LL;
  while ( 1 )
  {
    v16 = IconGridItem::CloneFields(
            (struct IconGridItem *)((char *)v6 + v19),
            (const struct IconGridItem *)(v19 + *((_QWORD *)this + 8)));
    if ( v16 < 0 )
      break;
    ++v4;
    v19 += 24LL;
    if ( v4 >= a3 )
      goto LABEL_12;
  }
  v20 = 338LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v16);
  return (unsigned int)v16;
}
