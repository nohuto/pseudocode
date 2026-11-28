/*
 * XREFs of _wcsicmp @ 0x18000C8A4
 * Callers:
 *     StringEndsWith @ 0x1801E9D44 (StringEndsWith.c)
 *     StringEquals @ 0x1801E9DC4 (StringEquals.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
