/*
 * XREFs of sub_1400536B0 @ 0x1400536B0
 * Callers:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 * Callees:
 *     sub_14000AE74 @ 0x14000AE74 (sub_14000AE74.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400536B0(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // eax
  _QWORD *v7; // rcx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = sub_14000AE74(a1, &hKey);
  if ( v4 )
    goto LABEL_8;
  v6 = sub_14005579C(a1, L"osk.exe -s", v5, a2);
  v4 = v6;
  if ( !v6 )
  {
    v4 = 0;
    goto LABEL_8;
  }
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 82LL, &unk_14008AE30, v6);
LABEL_8:
    v7 = off_1400A5178;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = off_1400A5178;
  }
  if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    sub_140055C28(v7[2], 83LL, &unk_14008AE30, v4);
  return v4;
}
