/*
 * XREFs of ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x1804D9164
 * Callers:
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x1804D98B0 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     IsValidSaveLocationUsingFlags @ 0x1804D6B28 (IsValidSaveLocationUsingFlags.c)
 */

__int64 __fastcall CCheckSaveLocationTask::_CheckLocation(LPCITEMIDLIST *this)
{
  int valid; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  valid = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( valid >= 0 )
  {
    valid = IsValidSaveLocationUsingFlags((struct IShellItem *)ppv, 3 - (unsigned int)(*((_DWORD *)this + 12) != 1));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)valid;
}
