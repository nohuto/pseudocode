/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x18045C750
 * Callers:
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x18045B15C (-OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z.c)
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x18045B4C0 (-OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18045CBAC (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18045CC54 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x18045AC7C (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetSelectedItem(
        CManageLibraryLocationBase *this,
        int *a2,
        struct IShellItem **a3)
{
  int RealItemFromResFolder; // edx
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
                                (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                v9,
                                0LL,
                                v8,
                                (void **)a3);
    if ( RealItemFromResFolder >= 0 && a2 )
      *a2 = v9;
  }
  return (unsigned int)RealItemFromResFolder;
}
