/*
 * XREFs of ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x180510240
 * Callers:
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1805102F8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1805105D0 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetKnownFolderMatchForSQMFromItem(struct IShellItem *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  char v5; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 9;
  v3 = 0;
  do
  {
    if ( v3 >= 0xA )
      break;
    if ( SHGetKnownFolderItem(
           (&off_1805DA9D0)[2 * v3],
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, void *, __int64, char *))a1->lpVtbl->Compare)(
              a1,
              ppv,
              0x10000000LL,
              &v5) )
        v2 = *((_DWORD *)&(&off_1805DA9D0)[2 * v3] + 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ++v3;
  }
  while ( v2 == 9 );
  return v2;
}
