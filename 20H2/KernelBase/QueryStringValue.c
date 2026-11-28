/*
 * XREFs of QueryStringValue @ 0x1800FB4DC
 * Callers:
 *     ReadSettingsCache @ 0x18007F808 (ReadSettingsCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryStringValue(
        void *a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        ULONG *ResultLength)
{
  NTSTATUS ValueKey; // eax
  unsigned int v8; // r9d
  bool v9; // zf
  ULONG v10; // ecx
  __int64 v11; // rcx

  ValueKey = NtQueryValueKey(a1, a2, KeyValuePartialInformation, a3, 0xB6u, ResultLength);
  v8 = 0;
  if ( ValueKey < 0 )
    return 0LL;
  v9 = a3[1] == 1;
  *a5 = a3 + 3;
  if ( !v9 )
    return 0LL;
  v10 = *ResultLength;
  if ( (*ResultLength & 1) != 0 || v10 <= 0xE )
    return 0LL;
  v11 = ((v10 - 12) >> 1) - 1;
  *ResultLength = v11;
  LOBYTE(v8) = *((_WORD *)a3 + v11 + 6) == 0;
  return v8;
}
