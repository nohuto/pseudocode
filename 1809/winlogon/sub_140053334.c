/*
 * XREFs of sub_140053334 @ 0x140053334
 * Callers:
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 * Callees:
 *     sub_14000AC00 @ 0x14000AC00 (sub_14000AC00.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140053334(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  _QWORD *v3; // rcx

  v1 = sub_14000AC00(*(_QWORD *)(a1 + 16));
  v2 = v1;
  if ( !v1 )
  {
    v2 = 0;
    goto LABEL_7;
  }
  v3 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 102LL, &unk_14008AE30, v1);
LABEL_7:
    v3 = off_1400A5178;
  }
  if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    sub_140055C28(v3[2], 103LL, &unk_14008AE30, v2);
  return v2;
}
