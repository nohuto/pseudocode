/*
 * XREFs of NtfsAreHashNamesEqual @ 0x1C00AD8C8
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

char __fastcall NtfsAreHashNamesEqual(__int64 a1, __int64 a2, USHORT *a3)
{
  __int64 v3; // rsi
  unsigned __int16 v7; // r9
  USHORT v8; // ax
  USHORT v9; // di
  _WORD *v10; // rdx
  const void *v11; // rcx
  USHORT v12; // ax
  __int64 v13; // rdx
  __int64 v14; // r8
  WCHAR *v15; // r8
  USHORT Length; // cx
  __int64 v17; // r9
  UNICODE_STRING ConstantNameA; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v7 = 0;
  v8 = *(_WORD *)(v3 + 624);
  if ( !v8 )
    return 0;
  if ( a1 != v3 )
  {
    v9 = *(_WORD *)(a1 + 624);
    if ( v9 >= v8 )
      return 0;
    if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 176) + 32LL) )
    {
      v10 = *(_WORD **)(v3 + 632);
      if ( v10[(unsigned __int64)v9 >> 1] != 92 )
        return 0;
      v11 = *(const void **)(a1 + 632);
      ConstantNameA.Buffer = *(PWCH *)(v3 + 632);
      ConstantNameA.Length = v9;
      ConstantNameA.MaximumLength = v9;
      if ( memcmp(v11, v10, v9) )
        return 0;
      v7 = 2;
    }
    ConstantNameA.Buffer = (PWCH)(v7 + v9 + *(_QWORD *)(v3 + 632));
    ConstantNameA.Length = *(_WORD *)(v3 + 624) - v9 - v7;
    ConstantNameA.MaximumLength = ConstantNameA.Length;
  }
  v12 = *a3;
  v13 = *(unsigned __int16 *)(a2 + 72);
  v14 = *a3 - v13;
  ConstantNameB.Length = *(_WORD *)(a2 + 72);
  v15 = (WCHAR *)(*((_QWORD *)a3 + 1) + v14);
  ConstantNameB.MaximumLength = v13;
  ConstantNameB.Buffer = v15;
  if ( (_WORD)v13 == v12 || *(v15 - 1) == 92 )
  {
    if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(a2 + 72), &ConstantNameB, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 176) + 768LL)) )
    {
      if ( a1 == *(_QWORD *)(a2 + 24) )
        return 1;
      Length = *a3;
      v17 = *(_QWORD *)(a1 + 176);
      if ( ConstantNameA.Length < *a3 )
        Length = ConstantNameA.Length;
      ConstantNameB.Length = Length;
      ConstantNameB.MaximumLength = Length;
      ConstantNameB.Buffer = (PWCH)*((_QWORD *)a3 + 1);
      if ( FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v17 + 768)) )
        return 1;
    }
  }
  return 0;
}
