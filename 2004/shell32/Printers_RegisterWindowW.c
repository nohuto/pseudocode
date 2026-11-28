/*
 * XREFs of Printers_RegisterWindowW @ 0x1801DA540
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x18001C164 (ParsePrinterNameEx.c)
 *     SHCloneSpecialIDList @ 0x1800BA970 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801D9C04 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801D9CF4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall Printers_RegisterWindowW(_WORD *a1, int a2, _QWORD *a3, HWND *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // r8
  BOOL v10; // edi
  LPITEMIDLIST v11; // rbx
  HWND v12; // rcx
  struct tagPOINT v14; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v14 = 0LL;
  if ( a1 && *a1 )
  {
    v8 = CoInitializeEx(0LL, 6u);
    v10 = (int)ParsePrinterNameEx((__int64)a1, (__int64)&v14, v9, a2) >= 0;
    if ( v8 >= 0 )
      CoUninitialize();
    v11 = (LPITEMIDLIST)v14;
LABEL_9:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  v11 = SHCloneSpecialIDList(0LL, 4, 0);
  if ( !v11 )
  {
    v10 = 0;
    goto LABEL_9;
  }
  v10 = 1;
LABEL_10:
  Stub_GetPosition(0LL, 0LL, &v14);
  Stub_EnsureUniqueStubWithParent(v12, (const struct _ITEMIDLIST_ABSOLUTE *)v11, 1, v14, a4);
  if ( *a4 )
    *a3 = 1LL;
  CoTaskMemFree(v11);
  return v10;
}
