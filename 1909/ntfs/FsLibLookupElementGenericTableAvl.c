/*
 * XREFs of FsLibLookupElementGenericTableAvl @ 0x1C005E9E4
 * Callers:
 *     NtfsFindPrefix @ 0x1C0121BE0 (NtfsFindPrefix.c)
 * Callees:
 *     FindNodeOrParent @ 0x1C005E94C (FindNodeOrParent.c)
 */

__int64 __fastcall FsLibLookupElementGenericTableAvl(__int64 a1, __int64 a2, __int64 a3)
{
  int NodeOrParent; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  NodeOrParent = FindNodeOrParent(
                   a1,
                   (__int64 (__fastcall **)(__int64, __int64, __int64))&NtfsLcbTableTypeCaseSensitive,
                   a3,
                   &v6);
  v4 = v6;
  if ( NodeOrParent != 1 )
    return 0LL;
  return v4;
}
