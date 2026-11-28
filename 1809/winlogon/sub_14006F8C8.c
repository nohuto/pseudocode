/*
 * XREFs of sub_14006F8C8 @ 0x14006F8C8
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14001310C @ 0x14001310C (sub_14001310C.c)
 */

char sub_14006F8C8()
{
  int v0; // edi
  char v1; // bl
  bool v2; // zf
  unsigned int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF
  DWORD v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 4;
  v0 = 0;
  v5 = 0;
  v1 = 1;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
          L"LanguageChoicePending",
          0x10000012u,
          &v5,
          &v4,
          &v6) )
  {
    if ( v5 == 4 )
    {
      v2 = v4 == 1;
      if ( v4 <= 1 )
        goto LABEL_8;
    }
    else if ( v6 == 4 && (unsigned __int16)(v4 - 48) <= 1u )
    {
      v2 = (_WORD)v4 == 49;
LABEL_8:
      LOBYTE(v0) = v2;
    }
  }
  if ( !sub_14001310C() || !v0 )
    return 0;
  return v1;
}
