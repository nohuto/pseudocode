/*
 * XREFs of ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180484EF0
 * Callers:
 *     ?Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z @ 0x180484FA0 (-Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180485000 (-Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 */

__int64 __fastcall CFolderThumbnail::InitNew(IUnknown **this)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  struct IPropertyBag *ppv; // [rsp+38h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(this[3], &ppidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppv) >= 0 )
      CFolderThumbnail::Load((CFolderThumbnail *)this, ppv, 0LL);
    CoTaskMemFree(ppidl);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  *((_BYTE *)this + 44) = 0;
  return 0LL;
}
