/*
 * XREFs of ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x1802250C4
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180223490 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180223DA4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     <none>
 */

char CATUtils::IsDesktopOOBERunning(void)
{
  char v0; // bl
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF
  ULONG v4; // [rsp+50h] [rbp+18h] BYREF

  v2 = 4;
  v0 = 0;
  v3 = 0;
  if ( NtQueryWnfStateData(&WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0LL, 0LL, &v4, &v3, &v2) >= 0 && (!v4 || v2 == 4 && !v3) )
    return 1;
  return v0;
}
