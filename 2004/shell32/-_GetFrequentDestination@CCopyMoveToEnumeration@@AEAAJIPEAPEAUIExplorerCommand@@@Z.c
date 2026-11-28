/*
 * XREFs of ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804C0334
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804C04E0 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804BE2D8 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804BFE6C (-_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804BFFF8 (-_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToEnumeration::_GetFrequentDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3)
{
  __int64 v6; // rcx
  int IsBlocklisted; // ebx
  CCopyMoveToEnumeration *v8; // rcx
  const struct _GUID *v9; // r8
  struct IShellItem *v11; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
    IsBlocklisted = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v12);
  else
    IsBlocklisted = -2147467259;
  if ( IsBlocklisted >= 0 )
  {
    v11 = 0LL;
    IsBlocklisted = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IShellItem **))(**((_QWORD **)this + 4)
                                                                                            + 32LL))(
                      *((_QWORD *)this + 4),
                      a2,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v11);
    if ( IsBlocklisted >= 0 )
    {
      IsBlocklisted = CCopyMoveToEnumeration::_DeDupKnownFolders(v8, (struct IUnknown *)v11);
      if ( IsBlocklisted >= 0 )
      {
        IsBlocklisted = CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(this, v11);
        if ( IsBlocklisted >= 0 )
          IsBlocklisted = CCopyMoveToItem_CreateInstance(v11, *((_BYTE *)this + 12), v9, (void **)a3);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  }
  return (unsigned int)IsBlocklisted;
}
