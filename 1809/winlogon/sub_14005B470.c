/*
 * XREFs of sub_14005B470 @ 0x14005B470
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007FB8 @ 0x140007FB8 (sub_140007FB8.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 *     sub_14006B19C @ 0x14006B19C (sub_14006B19C.c)
 */

__int64 __fastcall sub_14005B470(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-50h]
  __int128 v4; // [rsp+50h] [rbp-20h] BYREF
  __int64 v5; // [rsp+60h] [rbp-10h]
  unsigned int v6; // [rsp+80h] [rbp+10h] BYREF

  v6 = -1;
  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)&v3 = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB6u, (__int64)&unk_14008AE40);
  }
  sub_140007FB8(1);
  sub_14005D5E8(v1, &v6);
  result = v6;
  if ( v6 != -1 )
  {
    if ( !v6 )
      return sub_140012CF0();
    if ( byte_1400AB2F9 )
      return result;
    *((_QWORD *)&v3 + 1) = 0x400000002LL;
    v4 = v3;
    v5 = 0LL;
    result = sub_14006B19C(1000 * v6, &v4);
    if ( (_DWORD)result )
      return sub_140012CF0();
    else
      byte_1400AB2F9 = 1;
  }
  return result;
}
