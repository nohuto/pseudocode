/*
 * XREFs of ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803286E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18032B970 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x18032C348 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 */

__int64 __fastcall CMergedFolder::MapColumnToSCID(CMergedFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int Folder2; // ebx
  CMergedFolder *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  struct IShellFolder2 *v10; // [rsp+20h] [rbp-28h] BYREF

  Folder2 = 0;
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    v8 = (__int64)*(&off_1805A9FA0 + 4 * (a2 - *((_DWORD *)v6 + 26)));
    *(_OWORD *)v7 = *(_OWORD *)v8;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(v8 + 16);
  }
  else
  {
    Folder2 = CMergedFolder::_GetFolder2(v6, 0LL, 0LL, &v10);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, struct _tagpropertykey *))v10->lpVtbl->MapColumnToSCID)(
                  v10,
                  a2,
                  a3);
      ((void (__fastcall *)(struct IShellFolder2 *))v10->lpVtbl->Release)(v10);
    }
  }
  return (unsigned int)Folder2;
}
