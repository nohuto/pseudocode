/*
 * XREFs of sub_140056758 @ 0x140056758
 * Callers:
 *     sub_140056078 @ 0x140056078 (sub_140056078.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 */

__int64 __fastcall sub_140056758(__int64 *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v6; // ebx

  v3 = *a1;
  *a2 = -1073741823;
  *a3 = -1073741823;
  v6 = sub_140064FC0(v3, 0LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_140091620, v6);
  }
  if ( !v6 )
  {
    *a2 = 0;
    *a3 = 0;
  }
  return v6;
}
