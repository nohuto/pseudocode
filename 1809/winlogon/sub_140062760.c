/*
 * XREFs of sub_140062760 @ 0x140062760
 * Callers:
 *     <none>
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 *     sub_1400780BC @ 0x1400780BC (sub_1400780BC.c)
 */

__int64 __fastcall sub_140062760(__int64 a1)
{
  void *v2; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xEAu, (__int64)&unk_14008B0A0);
  }
  if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    v2 = (void *)qword_1400AA2C0;
    if ( qword_1400AA2C0 ? sub_1400780BC() : 0 )
      return sub_140012CF0();
  }
  v5 = 0;
  if ( !(unsigned int)sub_140011A60(
                        (__int64)v2,
                        (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\SystemProtected",
                        (const WCHAR *)L"DisableCAD",
                        0,
                        (LPBYTE)&v5)
    && v5 == 1 )
  {
    return sub_140012CF0();
  }
  else
  {
    return sub_1400715C8(a1);
  }
}
