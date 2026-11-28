/*
 * XREFs of ?AddUserAgentString@@YAJK@Z @ 0x18001E230
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x18001E5D4 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 */

__int64 __fastcall AddUserAgentString(int a1)
{
  unsigned __int32 v1; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform",
         0,
         0LL,
         0,
         a1 | 0x20006,
         0LL,
         &hKey,
         0LL);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
        "PENSERVICE_AddUserAgentString");
    }
  }
  else
  {
    v1 = RegSetValueExW(hKey, L"Tablet PC 2.0", 0, 1u, (const BYTE *)&Class, 2u);
    if ( v1
      && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
        "PENSERVICE_AddUserAgentString");
    }
    RegCloseKey(hKey);
  }
  return v1;
}
