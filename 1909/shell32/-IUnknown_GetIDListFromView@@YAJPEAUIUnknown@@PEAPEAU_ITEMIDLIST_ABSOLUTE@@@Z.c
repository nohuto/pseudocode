/*
 * XREFs of ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000F0B8
 * Callers:
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18000EFD0 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18049D6F0 (-EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3E8 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_GetIDListFromView(struct IUnknown *a1, LPITEMIDLIST *a2)
{
  HRESULT CurrentView; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  CurrentView = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&punk);
  if ( CurrentView >= 0 )
  {
    ppidl = 0LL;
    CurrentView = SHGetIDListFromObject(punk, &ppidl);
    if ( CurrentView < 0 )
    {
      v4 = ppidl;
    }
    else
    {
      v4 = 0LL;
      *a2 = ppidl;
    }
    ppidl = 0LL;
    CoTaskMemFree(v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return (unsigned int)CurrentView;
}
