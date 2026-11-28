/*
 * XREFs of ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C5B04
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800C7590 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C5C08 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800C5FCC (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18045D70C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::DataModelItemToIdList(
        IconLayoutEngine *this,
        struct IBindCtx *a2,
        const struct IconGridItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  char v5; // bl
  int v7; // eax
  int Data; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-298h]
  struct _WIN32_FIND_DATAW v13; // [rsp+40h] [rbp-278h] BYREF
  LPBC v14; // [rsp+290h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v5 = (char)a2;
  wil::ShellBindContextHelper::ShellBindContextHelper(&v14, a2);
  if ( v5 )
  {
    v7 = *((_DWORD *)a3 + 6);
    if ( (v7 & 1) != 0 )
    {
      v13.dwFileAttributes = (v7 & 2) != 0 ? 16 : 128;
      memset_0(&v13.ftCreationTime, 0, 0x24CuLL);
      Data = wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&v14, &v13);
      v9 = Data;
      if ( Data < 0 )
      {
        v11 = 276LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)Data,
          v12);
        goto LABEL_7;
      }
      if ( (*((_BYTE *)a3 + 24) & 4) != 0 )
      {
        Data = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&v14, L"ParseAsCommonItem");
        v9 = Data;
        if ( Data < 0 )
        {
          v11 = 280LL;
          goto LABEL_12;
        }
      }
    }
  }
  v12 = 0;
  Data = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD))(**((_QWORD **)this + 26) + 24LL))(
           *((_QWORD *)this + 26),
           0LL,
           v14,
           *((_QWORD *)a3 + 2));
  v9 = Data;
  if ( Data < 0 )
  {
    v11 = 285LL;
    goto LABEL_12;
  }
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  return v9;
}
