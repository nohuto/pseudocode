/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411E50
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18004CCF0 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18004E7A8 (IDLData_InitializeClipboardFormats.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180095918 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     HDXA_Destroy @ 0x18020AB90 (HDXA_Destroy.c)
 *     HDXA_GetDefaultVerbHandler @ 0x18020AD80 (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1804127C0 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180412FD8 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1804133C0 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x18041398C (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x180414BDC (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180415CDC (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     GetClipFormatFlags @ 0x180416994 (GetClipFormatFlags.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CFSDropTarget *v9; // rcx
  int v10; // eax
  struct IShellFolder *v11; // r8
  unsigned int v12; // eax
  HINSTANCE v13; // rcx
  HMENU v14; // rsi
  struct _DSA *v15; // rax
  struct _DSA *v16; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _DWORD v20[2]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v21; // [rsp+28h] [rbp-59h]
  __int64 v22; // [rsp+30h] [rbp-51h]
  __int64 v23; // [rsp+38h] [rbp-49h]
  __int64 v24; // [rsp+40h] [rbp-41h]
  int v25; // [rsp+48h] [rbp-39h]
  _BYTE v26[68]; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v27; // [rsp+90h] [rbp+Fh] BYREF

  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode() && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v10 = 7;
  else
    v10 = 0;
  v11 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v10;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v9, a2, v11);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6));
  *((_DWORD *)this + 15) = *a5;
  v12 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v13 = g_hinst;
  *((_DWORD *)this + 14) = v12;
  *a5 = v12;
  v14 = SHLoadPopupMenu(v13, 0xC4u);
  if ( v14 )
  {
    v15 = g_pfn_DSA_Create(40, 4);
    v16 = v15;
    if ( v15 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v14, v15, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v14, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v18 = *((_QWORD *)this + 4);
          v20[1] = 0;
          v23 = 0LL;
          v24 = 0LL;
          v21 = v18;
          v20[0] = 104;
          v25 = 1;
          v22 = (unsigned __int16)(MenuDefaultItem - 4096);
          memset_0(v26, 0, 0x3CuLL);
          if ( (int)HDXA_GetDefaultVerbHandler(v16, (__int64)v20, v19, &v27) >= 0 )
          {
            *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 32LL))(
                                       v27,
                                       *((_QWORD *)this + 6)) >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
      }
    }
    HDXA_Destroy(v16);
    DestroyMenu(v14);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
