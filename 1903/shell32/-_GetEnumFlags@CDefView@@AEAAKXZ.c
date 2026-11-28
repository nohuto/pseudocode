/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800B1294
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800B1140 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1801C2EC0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1801D1990 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800B15AC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800C5500 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // edi
  char FolderFlags; // al
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned __int8 v6; // dl
  int v7; // eax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 8 * (*((_DWORD *)this + 200) & 0x10 | 8);
  if ( (*((_BYTE *)this + 800) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 |= 0x80u;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
  v4 = *((_QWORD *)this + 105);
  v5 = v2 | 0x20;
  v10[0] = 128;
  if ( FolderFlags < 0 )
    v5 = v2;
  v6 = 0;
  v10[1] = v5;
  v9 = 0;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, int *))(*(_QWORD *)v4 + 24LL))(v4, 104LL, v10, &v9);
    v6 = v9;
  }
  else
  {
    v7 = -2147467263;
  }
  if ( !v7 )
    v5 ^= (v6 ^ (unsigned __int8)v5) & 0x80;
  return v5;
}
