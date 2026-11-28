/*
 * XREFs of ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x140031A68
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x140027FEC (-IsUserOOBE@@YA_NXZ.c)
 */

char IsUserOOBELanguageChoicePending(void)
{
  int v0; // edi
  char v1; // bl
  bool v3; // zf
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
      v3 = v4 == 1;
      if ( v4 > 1 )
        goto LABEL_2;
    }
    else
    {
      if ( v6 != 4 || (unsigned __int16)(v4 - 48) > 1u )
        goto LABEL_2;
      v3 = (_WORD)v4 == 49;
    }
    LOBYTE(v0) = v3;
  }
LABEL_2:
  if ( !IsUserOOBE() || !v0 )
    return 0;
  return v1;
}
