/*
 * XREFs of sub_140015F40 @ 0x140015F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_14001600C @ 0x14001600C (sub_14001600C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

BOOLEAN __fastcall sub_140015F40(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  BOOLEAN result; // al

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 47LL, &unk_14008B1E8);
  }
  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 24) = 0;
  result = sub_14001600C(v3, v2);
  if ( RegHandle )
  {
    result = EtwEventEnabled(RegHandle, &stru_140087A30);
    if ( result )
      return EtwEventWrite(RegHandle, &stru_140087A30, 0, 0LL);
  }
  return result;
}
