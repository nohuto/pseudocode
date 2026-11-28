/*
 * XREFs of ?s_DataCompare@CDynamicStorage@@CAHPEBUDYNASTGDATA@@0_J@Z @ 0x18030EF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDynamicStorage::s_DataCompare(LPCWSTR *p1, LPCWSTR *p2, LPARAM lParam)
{
  return lstrcmpW(*p1, *p2);
}
