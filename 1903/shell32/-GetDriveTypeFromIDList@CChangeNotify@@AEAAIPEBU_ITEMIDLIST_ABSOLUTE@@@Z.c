/*
 * XREFs of ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800386BC
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003842C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180038770 (SHGetNameFromIDList.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::GetDriveTypeFromIDList(CChangeNotify *this, const ITEMIDLIST *a2)
{
  __int64 v2; // rdx
  UINT DriveTypeW; // ebx
  PWSTR ppszName; // [rsp+20h] [rbp-18h] BYREF

  ppszName = 0LL;
  if ( SHGetNameFromIDList(a2, SIGDN_FILESYSPATH, &ppszName) < 0 )
    goto LABEL_9;
  v2 = -1LL;
  do
    ++v2;
  while ( ppszName[v2] );
  if ( PathCchStripToRoot(ppszName, v2 + 1) < 0 )
LABEL_9:
    DriveTypeW = 0;
  else
    DriveTypeW = GetDriveTypeW(ppszName);
  if ( ppszName )
    CoTaskMemFree(ppszName);
  return DriveTypeW;
}
