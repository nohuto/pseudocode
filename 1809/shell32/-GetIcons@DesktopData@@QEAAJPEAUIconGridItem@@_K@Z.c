/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18004A570
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18000A214 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B58C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18004A1A0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800C9F90 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805547C0 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180554B6C (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18003005C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18004A778 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18004A850 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3, bool a4)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r13
  struct IconGridItem *v6; // rsi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r14
  size_t v10; // r15
  int Workspace; // ebx
  struct WorkspaceData *v12; // rax
  size_t v13; // rcx
  char *v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // rdi
  char *v18; // rax
  __int64 v19; // rcx
  rsize_t v20; // r13
  char *v21; // rax
  char *v22; // rbx
  void *v23; // r13
  unsigned __int64 v25; // rdi
  int v26; // eax
  unsigned int v27; // esi
  DWORD LastError; // edi
  __int64 v29; // rdx
  struct IconGridItem *v30; // [rsp+20h] [rbp-78h]
  int v31; // [rsp+20h] [rbp-78h]
  int v32; // [rsp+20h] [rbp-78h]
  size_t v33; // [rsp+28h] [rbp-70h]
  char *Base; // [rsp+38h] [rbp-60h]
  char v36; // [rsp+40h] [rbp-58h] BYREF
  struct WorkspaceData *v37; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0LL;
  v5 = a3;
  v6 = a2;
  v30 = a2;
  if ( !*((_QWORD *)this + 8) )
  {
    v8 = 0LL;
    v9 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        v37 = 0LL;
        v10 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v9, &v37);
        if ( Workspace < 0 )
        {
          v29 = 347LL;
          goto LABEL_40;
        }
        v12 = v37;
        Base = (char *)v6 + 24 * v8;
        v13 = *((_QWORD *)v37 + 11);
        v33 = v13;
        if ( v13 )
          break;
LABEL_26:
        qsort(Base, v13, 0x18uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v9 >= *((_QWORD *)this + 6) )
          goto LABEL_27;
      }
      v14 = (char *)v6 + 24 * v8 + 16;
      while ( v10 < *((_QWORD *)v12 + 11) )
      {
        v15 = *(_QWORD *)(*((_QWORD *)v12 + 10) + 8 * v10);
        if ( v8 >= v5 )
        {
          Workspace = -2147483637;
          v29 = 366LL;
          goto LABEL_40;
        }
        *((_QWORD *)v14 - 2) = *(_QWORD *)(v15 + 16);
        *((_DWORD *)v14 - 2) = *(_DWORD *)(v15 + 24);
        v16 = -1LL;
        v17 = *(char **)(v15 + 32);
        if ( v17 )
        {
          v18 = v17;
          v19 = 0x7FFFFFFFLL;
          do
          {
            if ( !*(_WORD *)v18 )
              break;
            v18 += 2;
            --v19;
          }
          while ( v19 );
          v16 = (v18 - v17) >> 1;
        }
        v20 = 2 * v16;
        v21 = (char *)CoTaskMemAlloc(2 * v16 + 2);
        v22 = v21;
        if ( v21 )
        {
          if ( v17 )
          {
            memcpy_s(v21, v20 + 2, v17, v20);
            *(_WORD *)&v22[v20] = 0;
          }
          else
          {
            *(_WORD *)v21 = 0;
          }
          *(_WORD *)&v22[v20] = 0;
        }
        if ( v14 != &v36 )
        {
          v23 = *(void **)v14;
          if ( *(_QWORD *)v14 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v23);
            SetLastError(LastError);
          }
          *(_QWORD *)v14 = v22;
          v22 = 0LL;
        }
        if ( v22 )
          CoTaskMemFree(v22);
        if ( !*(_QWORD *)v14 )
        {
          Workspace = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL,
            (int)v30);
          v29 = 360LL;
          goto LABEL_40;
        }
        v13 = v33;
        ++v8;
        v5 = a3;
        ++v10;
        v12 = v37;
        *((_DWORD *)v14 - 2) = v9;
        v14 += 24;
        if ( v10 >= v33 )
        {
          v6 = v30;
          goto LABEL_26;
        }
      }
      Workspace = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL,
        (int)v30);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL,
        v31);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL,
        v32);
      v29 = 355LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace,
        (int)v30);
      return (unsigned int)Workspace;
    }
LABEL_27:
    Workspace = DesktopData::ShiftIcons(this, a2, a3, a4);
    if ( Workspace >= 0 )
      return 0LL;
    v29 = 390LL;
    goto LABEL_40;
  }
  v25 = 0LL;
  if ( !a3 )
    goto LABEL_27;
  while ( 1 )
  {
    v26 = IconGridItem::CloneFields(
            (struct IconGridItem *)((char *)v6 + v4),
            (const struct IconGridItem *)(v4 + *((_QWORD *)this + 8)));
    v27 = v26;
    if ( v26 < 0 )
      break;
    v6 = v30;
    ++v25;
    v4 += 24LL;
    if ( v25 >= v5 )
      goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x152,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v26,
    (int)v30);
  return v27;
}
