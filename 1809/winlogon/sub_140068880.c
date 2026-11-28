/*
 * XREFs of sub_140068880 @ 0x140068880
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001600C @ 0x14001600C (sub_14001600C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 *     sub_14006FF94 @ 0x14006FF94 (sub_14006FF94.c)
 */

int __fastcall sub_140068880(__int64 a1)
{
  HANDLE *v2; // rbx
  __int64 v3; // r8
  int result; // eax
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  HANDLE v7; // rcx
  HANDLE *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Cu, (__int64)&unk_14008B178);
  }
  v8 = 0LL;
  sub_14006FF94(a1, &v8);
  sub_14006FF38(a1, 0LL);
  v2 = v8;
  if ( v8 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Du, (__int64)&unk_14008B178);
    }
    SetEvent(v2[1]);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Eu, (__int64)&unk_14008B178, 2);
    }
    if ( !(unsigned int)sub_14005A4C8((__int64)*v2, 0x7D0u, v3)
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Fu, (__int64)&unk_14008B178);
    }
    result = sub_14005A328((__int64)*v2, 0x3E3u);
    if ( result )
      goto LABEL_34;
    result = GetLastError();
    v5 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_34;
    }
    v6 = 32;
LABEL_33:
    result = sub_140055C28(v5[2], v6, (__int64)&unk_14008B178, result);
LABEL_34:
    if ( v2 )
    {
      if ( *v2 )
        sub_1400599C4(v2, 0);
      v7 = v2[1];
      if ( v7 )
        CloseHandle(v7);
      return sub_140009138((LPVOID *)&v8);
    }
    return result;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x21u, (__int64)&unk_14008B178);
  }
  result = sub_14001600C(*(_QWORD *)(a1 + 8), *(void **)(a1 + 32));
  if ( result )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v6 = 34;
      goto LABEL_33;
    }
  }
  return result;
}
