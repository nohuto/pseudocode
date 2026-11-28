/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800437FC
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180015F30 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800427EC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043638 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800B6860 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180583C18 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180583FE0 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800425DC (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180043A30 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180043A7C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall DesktopData::GetIcons(
        DesktopData *this,
        struct IconGridItem *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // r13
  struct IconGridItem *v5; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r12
  int Workspace; // ebx
  const char *v10; // r9
  struct WorkspaceData *v11; // rax
  size_t v12; // r15
  size_t v13; // rcx
  __int64 v14; // rsi
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // r14
  char *v17; // r14
  __int64 v18; // rcx
  char *v19; // rax
  size_t v20; // rdi
  size_t v21; // r13
  char *v22; // rax
  char *v23; // rbx
  void *v24; // r14
  __int64 v26; // rbx
  int v27; // eax
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  DWORD LastError; // edi
  __int64 v33; // rdx
  int v34[2]; // [rsp+20h] [rbp-78h]
  int v35; // [rsp+20h] [rbp-78h]
  int v36; // [rsp+20h] [rbp-78h]
  int v37; // [rsp+20h] [rbp-78h]
  size_t v40; // [rsp+38h] [rbp-60h]
  char *Base; // [rsp+40h] [rbp-58h]
  char v42; // [rsp+48h] [rbp-50h] BYREF
  struct WorkspaceData *v43; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a3;
  v5 = a2;
  v7 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
    v8 = 0LL;
    *(_QWORD *)v34 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        v43 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v8, &v43);
        if ( Workspace < 0 )
        {
          v33 = 347LL;
          goto LABEL_44;
        }
        v11 = v43;
        v12 = 0LL;
        Base = (char *)v5 + 32 * v7;
        v13 = *((_QWORD *)v43 + 11);
        v40 = v13;
        if ( v13 )
          break;
LABEL_27:
        qsort(Base, v13, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v8 >= *((_QWORD *)this + 6) )
          goto LABEL_28;
      }
      v14 = (__int64)v5 + 32 * v7 + 16;
      while ( 1 )
      {
        v15 = retaddr;
        if ( v12 >= *((_QWORD *)v11 + 11) )
          break;
        v16 = *(_QWORD *)(*((_QWORD *)v11 + 10) + 8 * v12);
        if ( v7 >= v4 )
        {
          Workspace = -2147483637;
          v33 = 366LL;
          goto LABEL_45;
        }
        *(_QWORD *)(v14 - 16) = *(_QWORD *)(v16 + 16);
        *(_DWORD *)(v14 - 8) = *(_DWORD *)(v16 + 24);
        *(_DWORD *)(v14 + 8) = *(_DWORD *)(v16 + 40);
        v17 = *(char **)(v16 + 32);
        if ( !v17 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xCAC,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v10);
          __debugbreak();
        }
        v18 = 0x7FFFFFFFLL;
        v19 = v17;
        do
        {
          if ( !*(_WORD *)v19 )
            break;
          v19 += 2;
          --v18;
        }
        while ( v18 );
        v20 = 2 * ((v19 - v17) >> 1);
        v21 = v20 + 2;
        v22 = (char *)CoTaskMemAlloc(v20 + 2);
        v23 = v22;
        if ( v22 )
        {
          if ( v20 )
          {
            if ( v21 < v20 )
            {
              memset_0(v22, 0, v21);
              *(_DWORD *)_o__errno(v30, v29, v31) = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v22, v17, v20);
            }
          }
          *(_WORD *)&v23[v20] = 0;
        }
        if ( (char *)v14 != &v42 )
        {
          v24 = *(void **)v14;
          if ( *(_QWORD *)v14 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v24);
            SetLastError(LastError);
          }
          *(_QWORD *)v14 = v23;
          v23 = 0LL;
        }
        if ( v23 )
          CoTaskMemFree(v23);
        if ( !*(_QWORD *)v14 )
        {
          Workspace = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL,
            v34[0]);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL,
            v35);
          v33 = 360LL;
          goto LABEL_44;
        }
        ++v12;
        v13 = v40;
        v7 = *(_QWORD *)v34 + 1LL;
        v4 = a3;
        *(_DWORD *)(v14 - 8) = v8;
        v14 += 32LL;
        ++*(_QWORD *)v34;
        if ( v12 >= v40 )
        {
          v5 = a2;
          goto LABEL_27;
        }
        v11 = v43;
      }
      Workspace = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v34[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v36);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL,
        v37);
      v33 = 355LL;
LABEL_44:
      v15 = retaddr;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        v15,
        (void *)v33,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace,
        v34[0]);
      return (unsigned int)Workspace;
    }
LABEL_28:
    Workspace = DesktopData::ShiftIcons(this, a2, a3, (bool)a4);
    if ( Workspace >= 0 )
      return 0LL;
    v33 = 390LL;
    goto LABEL_44;
  }
  if ( !a3 )
    goto LABEL_28;
  v26 = 0LL;
  while ( 1 )
  {
    v27 = IconGridItem::CloneFields(
            (struct IconGridItem *)((char *)v5 + v26),
            (const struct IconGridItem *)(v26 + *((_QWORD *)this + 8)),
            a3,
            a4);
    v28 = v27;
    if ( v27 < 0 )
      break;
    v5 = a2;
    ++v7;
    v26 += 32LL;
    if ( v7 >= v4 )
      goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x152,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v27,
    v34[0]);
  return v28;
}
