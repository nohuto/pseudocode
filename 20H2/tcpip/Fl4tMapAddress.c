/*
 * XREFs of Fl4tMapAddress @ 0x1C01A84E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A85A0 (Fl4tpMapNonUnicastAddress.c)
 */

__int64 __fastcall Fl4tMapAddress(__int64 a1)
{
  SCOPE_ID *v1; // r10
  __int64 v2; // r9
  ULONG v3; // eax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SCOPE_ID **)(a1 + 16);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v3 = **(_DWORD **)(a1 + 8);
  if ( (*(_DWORD *)(v2 + 148) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    return 1LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v2 + 208);
  if ( (v3 & 0xF0) == 0xE0 || v3 == -1 )
    return Fl4tpMapNonUnicastAddress(v1, &v5, v2);
  if ( *(_DWORD *)(v2 + 1000) == 1 )
  {
    v1->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v2 + 976);
    v1[1].0 = scopeid_unspecified.0;
    v1[2].Value = v3;
  }
  else
  {
    if ( *(_DWORD *)(v2 + 1000) != 2 )
      return 1LL;
    memmove(v1, (const void *)(*(unsigned __int8 *)(v2 + 986) + v2 + 1300), *(unsigned __int8 *)(v2 + 986));
  }
  return 0LL;
}
