/*
 * XREFs of QueryRegSortVersionDll @ 0x18001AC84
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001AF24 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     QueryRegValue @ 0x180017E88 (QueryRegValue.c)
 *     OpenSortingKey @ 0x180018E80 (OpenSortingKey.c)
 *     NlsConvertIntegerToString @ 0x18001AD78 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, wchar_t *a2)
{
  WCHAR *v2; // rbp
  HANDLE v5; // rcx
  const wchar_t *v6; // r8
  _BOOL8 result; // rax
  _QWORD v8[2]; // [rsp+50h] [rbp+0h] BYREF

  v2 = (WCHAR *)((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFE0uLL);
  result = 0;
  if ( (unsigned int)OpenSortingKey() )
  {
    if ( !(unsigned int)NlsConvertIntegerToString(*(unsigned int *)(a1 + 4), 16LL, 8LL, v2 + 8, 260) )
    {
      v5 = hSortingKey;
      *(_QWORD *)v2 = v2 + 272;
      *(_DWORD *)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
      if ( !(unsigned int)QueryRegValue(
                            v5,
                            v2 + 8,
                            (void **)((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFE0uLL),
                            0x214u,
                            1,
                            0LL) )
      {
        v6 = (const wchar_t *)(*(unsigned int *)(*(_QWORD *)v2 + 8LL) + *(_QWORD *)v2);
        if ( *v6 )
        {
          if ( !a2 || StringCchCopyW(a2, 0x104uLL, v6) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
