/*
 * XREFs of ?v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ @ 0x18031BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuPin::v_GetRemovedChangeCount(CStartMenuPin *this)
{
  LSTATUS DWORD; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
            L"FavoritesRemovedChanges",
            &v4);
  v2 = v4;
  if ( DWORD < 0 )
    return 0;
  return v2;
}
