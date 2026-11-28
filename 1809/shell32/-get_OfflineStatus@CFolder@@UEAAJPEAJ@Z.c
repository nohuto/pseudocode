/*
 * XREFs of ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x180502C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180501B1C (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180501C5C (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 */

__int64 __fastcall CFolder::get_OfflineStatus(CFolder *this, int *a2)
{
  __int64 result; // rax
  WCHAR RemoteName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    *a2 = -1;
    result = GetItemPath(*((LPCITEMIDLIST *)this + 16), (char *)RemoteName);
    if ( (int)result >= 0 )
      return GetOfflineStatus(RemoteName, a2);
  }
  return result;
}
