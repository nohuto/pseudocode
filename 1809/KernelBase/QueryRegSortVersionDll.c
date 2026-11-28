/*
 * XREFs of QueryRegSortVersionDll @ 0x180067B7C
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001D298 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x1800225B0 (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x180067EF0 (OpenSortingKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, char *a2)
{
  WCHAR *v2; // rbp
  HANDLE v5; // rcx
  char *v6; // r8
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
        v6 = (char *)(*(unsigned int *)(*(_QWORD *)v2 + 8LL) + *(_QWORD *)v2);
        if ( *(_WORD *)v6 )
        {
          if ( !a2 || (int)StringCchCopyW(a2, 260LL, v6) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
