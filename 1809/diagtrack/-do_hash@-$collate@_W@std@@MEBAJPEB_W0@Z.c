/*
 * XREFs of ?do_hash@?$collate@_W@std@@MEBAJPEB_W0@Z @ 0x180182730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate<wchar_t>::do_hash(__int64 a1, const unsigned __int8 *a2, __int64 a3)
{
  return std::_Hash_bytes(a2, 2 * ((a3 - (__int64)a2) >> 1));
}
