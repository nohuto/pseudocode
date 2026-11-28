/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180006ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18000677C (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180007048 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     HDXA_Destroy @ 0x18000935C (HDXA_Destroy.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x18000938C (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     GetClipFormatFlags @ 0x180009580 (GetClipFormatFlags.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x18000981C (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180009A50 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180048120 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18004C7D8 (IDLData_InitializeClipboardFormats.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180089FB8 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     HDXA_GetDefaultVerbHandler @ 0x180231D90 (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1804341DC (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  CFSDropTarget *v8; // rcx
  int v9; // eax
  struct IShellFolder *v10; // r8
  unsigned int v11; // eax
  HINSTANCE v12; // rcx
  HMENU v13; // rsi
  struct _DSA *v14; // rax
  struct _DSA *v15; // rdi
  __int64 v17; // [rsp+90h] [rbp+Fh]

  v5 = a3;
  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IDLData_InitializeClipboardFormats)(this, a2, a3, a4);
  if ( IsExplorerSharedPCMode() && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v9 = 7;
  else
    v9 = 0;
  v10 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v9;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v8, a2, v10);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = v5;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6));
  *((_DWORD *)this + 15) = *a5;
  v11 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), v5, a5, 0LL);
  v12 = g_hinst;
  *((_DWORD *)this + 14) = v11;
  *a5 = v11;
  v13 = SHLoadPopupMenu(v12, 0xC4u);
  if ( v13 )
  {
    v14 = g_pfn_DSA_Create(40, 4);
    v15 = v14;
    if ( v14
      && (int)CFSDropTarget::_PopulateDragDropMenu((IUnknown **)this - 2, v13, v14, 1) >= 0
      && GetMenuDefaultItem(v13, 0, 0) != -1
      && (int)HDXA_GetDefaultVerbHandler(v15) >= 0 )
    {
      *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 32LL))(
                                 v17,
                                 *((_QWORD *)this + 6)) >= 0;
      (*(void (__fastcall **)())(*(_QWORD *)v17 + 16LL))();
    }
    HDXA_Destroy(v15);
    DestroyMenu(v13);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
