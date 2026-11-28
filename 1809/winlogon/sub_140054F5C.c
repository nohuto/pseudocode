/*
 * XREFs of sub_140054F5C @ 0x140054F5C
 * Callers:
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 * Callees:
 *     sub_1400550C8 @ 0x1400550C8 (sub_1400550C8.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140054F5C(HKEY hKey, HKEY a2)
{
  unsigned __int32 v3; // ebx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  HKEY v7; // [rsp+50h] [rbp-18h] BYREF
  HKEY hKeya; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0LL;
  hKeya = 0LL;
  if ( RegOpenKeyExW(a2, L"ATConfig", 0, 0x20019u, &v7) )
    goto LABEL_13;
  v3 = RegCreateKeyExW(hKey, L"ATConfig", 0, 0LL, 1u, 0xF003Fu, 0LL, &hKeya, 0LL);
  if ( v3 )
  {
    v4 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v5 = 31LL;
LABEL_7:
      sub_140055C28(v4[2], v5, &unk_14008AE30, v3);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  v3 = sub_1400550C8(v7, hKeya);
  if ( !v3 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v4 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v5 = 32LL;
    goto LABEL_7;
  }
LABEL_14:
  if ( hKeya )
    RegCloseKey(hKeya);
  if ( v7 )
    RegCloseKey(v7);
  return v3;
}
