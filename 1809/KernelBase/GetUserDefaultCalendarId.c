/*
 * XREFs of GetUserDefaultCalendarId @ 0x18003CD50
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 CurrentNlsCache; // rax
  unsigned int v4; // r9d
  unsigned __int16 v5; // r8
  __int16 v6; // cx
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = a1;
  CurrentNlsCache = GetCurrentNlsCache(a1, a2);
  v4 = 1;
  v5 = *(_WORD *)(CurrentNlsCache + 1426);
  if ( (unsigned __int16)(v5 - 1) > 0x17u )
    v6 = -1;
  else
    v6 = *(_WORD *)(CurrentNlsCache + 1426);
  if ( v6 != -1 && (unsigned __int16)(v5 - 13) > 8u && v5 != 24 )
    return v5;
  if ( !v2 )
    v2 = *(_QWORD *)(CurrentNlsCache + 16);
  v8 = *(_QWORD *)(v2 + 40);
  v9 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v2 + 32) + 124LL) + 1);
  if ( *(_WORD *)(v8 + 2 * v9) )
    return *(unsigned __int16 *)(v8 + 2 * v9);
  return v4;
}
