/*
 * XREFs of ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x180499D0C
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x18049A184 (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_DeDupKnownFolders(CCopyMoveToEnumeration *this, struct IUnknown *a2)
{
  HRESULT v2; // ebx
  unsigned int i; // edi
  struct IUnknown *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = 0;
  ATL::AtlComPtrAssign(&v5, a2);
  for ( i = 0; i < 6; ++i )
  {
    if ( v2 < 0 )
      break;
    ppv = 0LL;
    v2 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)&unk_18067B9E0 + (int)i,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             v5,
             805306368LL,
             &v6);
      if ( v2 >= 0 )
        v2 = v6 == 0 ? 0x80004005 : 0;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)v2;
}
