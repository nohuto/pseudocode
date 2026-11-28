/*
 * XREFs of ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x1803C37C8
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1803C3EC0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C2BC0 (-GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CResultsFolderViewCB::OnGETWORKINGDIR(
        CResultsFolderViewCB *this,
        __int64 a2,
        DWORD a3,
        unsigned __int16 *a4)
{
  int FolderFromItem; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF

  v12 = 0LL;
  FolderFromItem = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this + 4) + 32LL))(
                     (char *)this + 32,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &v12);
  if ( FolderFromItem >= 0 )
  {
    v11 = 0LL;
    FolderFromItem = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
                       v12,
                       1LL,
                       &GUID_000214f2_0000_0000_c000_000000000046,
                       &v11);
    if ( FolderFromItem >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
             v11,
             1LL,
             &pv,
             v13) )
      {
        FolderFromItem = -2147467259;
      }
      else
      {
        FolderFromItem = CResultsFolder::GetFolderFromItem(
                           (CResultsFolder *)(*((_QWORD *)this + 10) + 64LL),
                           (const struct _ITEMID_CHILD *)pv,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( FolderFromItem >= 0 )
        {
          if ( SHGetPathFromIDListEx(pidl, a4, a3, 0) )
            FolderFromItem = 0;
          else
            FolderFromItem = ResultFromKnownLastError();
          CoTaskMemFree((LPVOID)pidl);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  return (unsigned int)FolderFromItem;
}
