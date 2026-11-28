/*
 * XREFs of DeleteItemsInDataObject @ 0x1801F5648
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800362F0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x18020AC40 (-DeleteItemsThreadProc@@YAKPEAX@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18026A300 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180025868 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x18002719C (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801F06B4 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall DeleteItemsInDataObject(HWND a1, int a2, IUnknown *a3, struct IDataObject *a4)
{
  int v7; // ebx
  BOOL v8; // edi
  const struct _GUID *v9; // r8
  unsigned int v10; // edx
  int v11; // ebx
  unsigned int v13; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  if ( (a2 & 0x400) != 0 )
  {
    v7 = 1108;
  }
  else if ( (a2 & 0x10000000) == 0 && GetKeyState(16) >= 0 )
  {
    v7 = 64;
  }
  v8 = 0;
  if ( (unsigned int)DataObj_GetDWORD(a4, (unsigned __int16)g_cfUIDisplayed, 0) )
  {
    v13 = 0;
    SHGetAttributesRequiringElevationFromDataObject(0LL, 1, a4, 32, &v13);
    v8 = (v13 & 0x20) != 0;
  }
  v10 = v7 | 0x10000000;
  if ( !v8 )
    v10 = v7;
  v11 = SHCreateFileOperation(a1, v10, v9, (void **)&punk);
  if ( v11 >= 0 )
  {
    IUnknown_SetSite(punk, a3);
    v11 = ((__int64 (__fastcall *)(IUnknown *, struct IDataObject *))punk->lpVtbl[6].AddRef)(punk, a4);
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  return (unsigned int)v11;
}
