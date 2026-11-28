/*
 * XREFs of _wcsicmp @ 0x18000C1E2
 * Callers:
 *     StringEndsWith @ 0x18018E818 (StringEndsWith.c)
 *     StringEquals @ 0x18018E894 (StringEquals.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
