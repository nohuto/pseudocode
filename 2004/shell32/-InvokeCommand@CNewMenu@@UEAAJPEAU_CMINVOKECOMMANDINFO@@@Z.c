/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C4AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180399744 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803997EC (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180399FD0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804B7E10 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804C6044 (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C7C00 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z @ 0x1804C8268 (-_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804C8A9C (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804C8B98 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804CA338 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  CNewMenu *v5; // rsi
  const struct NEWOBJECTINFO *v6; // r14
  UINT v7; // r15d
  int Item; // eax
  CNewMenu *v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-E0h]
  _DWORD v12[14]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-98h]
  _QWORD v14[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[3536]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+F80h] [rbp+E80h] BYREF

  v4 = -2147467259;
  memset_0(v12, 0, 0x40uLL);
  memset_0(v15, 0, 0xDC8uLL);
  v5 = (CNewMenu *)(this - 3);
  v6 = CNewMenu::_GetNewInfoOnInvoke((CNewMenu *)(this - 3), a2, (struct NEWOBJECTINFO *)v15, (struct NEWFILEINFO *)v12);
  if ( v6 )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v14,
      (__int64)"ShellNewContextFileCreate");
    v14[0] = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)v14);
    IUnknown_SetSite(punk, *(this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)(this - 3), v6, (const struct NEWFILEINFO *)v12, pszFileSpec, v11);
    v7 = SetErrorMode(1u);
    Item = CNewMenu::_CreateItem(v5, a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)v12, v6);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(v12[0], a2->hwnd, pszFileSpec, (unsigned int)Item, v12[0]);
    SetErrorMode(v7);
    IUnknown_SetSite(punk, 0LL);
    CNewMenu::_FreeNewFileInfo(v9, (struct NEWFILEINFO *)v12);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14);
    v14[0] = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  }
  return v4;
}
