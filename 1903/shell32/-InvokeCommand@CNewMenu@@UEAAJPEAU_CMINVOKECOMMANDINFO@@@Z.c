/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049F230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C36E4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CF724 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180366778 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180366820 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804A08D4 (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A2590 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z @ 0x1804A2BBC (-_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804A33C8 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804A34C0 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804A4BB0 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 */

__int64 __fastcall CNewMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  const struct NEWOBJECTINFO *v5; // r14
  UINT v6; // eax
  CNewMenu *v7; // rcx
  UINT v8; // r15d
  int Item; // eax
  CNewMenu *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-E0h]
  _DWORD v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h]
  _QWORD v15[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[2224]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+A50h] [rbp+950h] BYREF

  v4 = -2147467259;
  memset_0(v13, 0, 0x28uLL);
  memset_0(v16, 0, sizeof(v16));
  v5 = CNewMenu::_GetNewInfoOnInvoke((CNewMenu *)(this - 3), a2, (struct NEWOBJECTINFO *)v16, (struct NEWFILEINFO *)v13);
  if ( v5 )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v15,
      (__int64)"ShellNewContextFileCreate");
    v15[0] = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)v15);
    IUnknown_SetSite(punk, *(this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)(this - 3), v5, (const struct NEWFILEINFO *)v13, pszFileSpec, v12);
    v6 = SetErrorMode(1u);
    v7 = (CNewMenu *)(this - 3);
    v8 = v6;
    Item = CNewMenu::_CreateItem(v7, a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)v13, v5);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(v13[0], a2->hwnd, pszFileSpec, (unsigned int)Item, v13[0]);
    SetErrorMode(v8);
    IUnknown_SetSite(punk, 0LL);
    CNewMenu::_FreeNewFileInfo(v10, (struct NEWFILEINFO *)v13);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v15);
    v15[0] = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  }
  return v4;
}
