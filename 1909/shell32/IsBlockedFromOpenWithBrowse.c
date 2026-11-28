/*
 * XREFs of IsBlockedFromOpenWithBrowse @ 0x1801F6670
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180020360 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(const WCHAR *a1)
{
  return (int)OpenHKCRApplicationKey(a1, 6, 0LL) < 0;
}
