/*
 * XREFs of sub_1400762E0 @ 0x1400762E0
 * Callers:
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007B51C @ 0x14007B51C (sub_14007B51C.c)
 *     sub_14007C4C0 @ 0x14007C4C0 (sub_14007C4C0.c)
 */

__int64 __fastcall sub_1400762E0(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  _UNKNOWN **v6; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v3 = sub_14007B51C(a1);
    v4 = v3;
    if ( v3
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x32u, (__int64)&unk_140095698, v3);
    }
    return v4;
  }
  v5 = sub_14007C4C0(a1, a2, 0LL, &v8);
  v4 = v5;
  if ( !v5 )
    goto LABEL_12;
  v6 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x33u, (__int64)&unk_140095698, v5);
LABEL_12:
    v6 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v8 && v6 != &off_1400A5178 && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 3u )
    sub_140055C04((__int64)v6[2], 0x34u, (__int64)&unk_140095698);
  return v4;
}
