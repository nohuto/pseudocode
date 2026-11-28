/*
 * XREFs of sub_14006B900 @ 0x14006B900
 * Callers:
 *     <none>
 * Callees:
 *     sub_14005DBC0 @ 0x14005DBC0 (sub_14005DBC0.c)
 */

__int64 __fastcall sub_14006B900(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _DWORD *a4, _BYTE *a5, ULONG a6)
{
  bool v7; // bl
  const char *v8; // r9

  v7 = a6 && *a5;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v8 = "Active";
    if ( !v7 )
      v8 = "Inactive";
    sub_14005DBC0(*((_QWORD *)off_1400A5178 + 2), 0xD7u, (__int64)&unk_14008B1C8, v8);
  }
  a4[138] = v7;
  return 0LL;
}
