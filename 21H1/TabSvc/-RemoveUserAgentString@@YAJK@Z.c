/*
 * XREFs of ?RemoveUserAgentString@@YAJK@Z @ 0x180020518
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180020704 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 */

__int64 __fastcall RemoveUserAgentString(REGSAM samDesired)
{
  unsigned __int32 v1; // ebx

  v1 = RegDeleteKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform\\Tablet PC 2.0",
         samDesired,
         0);
  if ( v1 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_8439f80d47513c15967c85b11d655e0e_Traceguids,
      "PENSERVICE_RemoveUserAgentString");
  return v1;
}
