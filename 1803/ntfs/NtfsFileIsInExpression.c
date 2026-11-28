/*
 * XREFs of NtfsFileIsInExpression @ 0x1C010D540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall NtfsFileIsInExpression(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int16 v4; // ax
  _WORD v6[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+30h] [rbp-18h] BYREF
  __int16 v9; // [rsp+32h] [rbp-16h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  if ( *(_DWORD *)a3 < 0x10u )
    return 0;
  v9 = 2 * *(unsigned __int8 *)(a2 + 64);
  v8 = v9;
  v10 = a2 + 66;
  v4 = 2 * *(unsigned __int8 *)(a3 + 80);
  v7 = a3 + 82;
  v6[1] = v4;
  v6[0] = v4;
  return FsRtlIsNameInUnUpcasedExpression(&v8, v6, a4, a1);
}
