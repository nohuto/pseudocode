/*
 * XREFs of ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1800FCD78
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180034350 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool CControlPanelFolder::_IsDigitizerAttached(void)
{
  char v0; // bl
  POINTER_DEVICE_INFO *v1; // rax
  POINTER_DEVICE_INFO *v2; // rdi
  int v3; // edx
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) )
  {
    v1 = (POINTER_DEVICE_INFO *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(deviceCount, 0x438uLL));
    v2 = v1;
    if ( !v1 )
      return (char)v1;
    if ( GetPointerDevices(&deviceCount, v1) )
    {
      v3 = 0;
      if ( deviceCount )
      {
        while ( (unsigned int)(v2[v3].pointerDeviceType - 1) > 2 )
        {
          if ( ++v3 >= deviceCount )
            goto LABEL_4;
        }
        v0 = 1;
      }
    }
LABEL_4:
    CZeroInitNew::operator delete(v2);
  }
  LOBYTE(v1) = v0;
  return (char)v1;
}
