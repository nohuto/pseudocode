/*
 * XREFs of QueryRegSortVersionDll @ 0x180040364
 * Callers:
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     DefaultSortVersion @ 0x180022580 (DefaultSortVersion.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     CreateSortVersionDllTableEntry @ 0x180040170 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x18003369C (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x180040458 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x1800406B0 (OpenSortingKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, char *a2, unsigned int a3)
{
  WCHAR *v3; // rbp
  HANDLE v7; // rcx
  char *v8; // r8
  _BOOL8 result; // rax
  _QWORD v10[2]; // [rsp+50h] [rbp+0h] BYREF

  v3 = (WCHAR *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL);
  result = 0;
  if ( (unsigned int)OpenSortingKey() )
  {
    if ( !(unsigned int)NlsConvertIntegerToString(*(unsigned int *)(a1 + 4), 16LL, 8LL, v3 + 8, 260) )
    {
      v7 = hSortingKey;
      *(_QWORD *)v3 = v3 + 272;
      *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
      if ( !(unsigned int)QueryRegValue(
                            v7,
                            v3 + 8,
                            (void **)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL),
                            0x214u,
                            1,
                            0LL) )
      {
        v8 = (char *)(*(_QWORD *)v3 + *(unsigned int *)(*(_QWORD *)v3 + 8LL));
        if ( *(_WORD *)v8 )
        {
          if ( !a2 || !a3 || (int)StringCchCopyW(a2, a3, v8) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
