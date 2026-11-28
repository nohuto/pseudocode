/*
 * XREFs of ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x180384FA4
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18008D530 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

char CControlPanelFolder::_IsIrDASupported(void)
{
  char v0; // bl
  SOCKET v1; // rax
  struct WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  v0 = 0;
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v1 = socket(26, 1, 0);
      if ( v1 != -1LL )
      {
        closesocket(v1);
        v0 = 1;
      }
    }
    WSACleanup();
  }
  return v0;
}
