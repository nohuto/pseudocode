/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804F8620
 * Callers:
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x1804F6F40 (-OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z.c)
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x1804F72C0 (-OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804F8AE0 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804F8BA0 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804F6A1C (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetSelectedItem(
        CManageLibraryLocationBase *this,
        int *a2,
        struct IShellItem **a3)
{
  int RealItemFromResFolder; // ecx
  const struct _GUID *v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    *a2 = -1;
  if ( a3 )
    *a3 = 0LL;
  RealItemFromResFolder = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 44) + 248LL))(
                            *((_QWORD *)this + 44),
                            0xFFFFFFFFLL,
                            &v9);
  if ( RealItemFromResFolder >= 0 )
  {
    if ( a3 )
      RealItemFromResFolder = GetRealItemFromResFolder(
                                *((struct IResultsFolderEx **)this + 43),
                                (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                                v9,
                                0LL,
                                v8,
                                (void **)a3);
    if ( RealItemFromResFolder >= 0 && a2 )
      *a2 = v9;
  }
  return (unsigned int)RealItemFromResFolder;
}
