/*
 * XREFs of ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x180426DE0
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180426E88 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180424CC0 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_GetKnownFolderDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3)
{
  int Instance; // ebx
  const struct _GUID *v6; // r8
  struct IShellItem *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a2 < 6 )
  {
    ppv = 0LL;
    Instance = SHGetKnownFolderItem(
                 (const KNOWNFOLDERID *const)&unk_1805F96D0 + a2,
                 KF_FLAG_DEFAULT,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppv);
    if ( Instance >= 0 )
      Instance = CCopyMoveToItem_CreateInstance(ppv, *((_BYTE *)this + 12), v6, (void **)a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  else
  {
    return 1;
  }
  return (unsigned int)Instance;
}
