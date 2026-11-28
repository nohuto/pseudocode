/*
 * XREFs of sub_140015A70 @ 0x140015A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_14001600C @ 0x14001600C (sub_14001600C.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140015A70(__int64 a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 120LL, &unk_14008B0A0);
  }
  v2 = *(_QWORD *)(a1 + 32);
  result = sub_140035200();
  if ( (_BYTE)result )
    return sub_14001600C(0LL, v2);
  return result;
}
