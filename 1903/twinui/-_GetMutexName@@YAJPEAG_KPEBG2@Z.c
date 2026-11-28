/*
 * XREFs of ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18039D438
 * Callers:
 *     ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18039AE80 (-OnError@CPlayToErrorToastHandler@@UEAAJXZ.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180338AB4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x180399AEC (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x18039C3B4 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall _GetMutexName(
        wchar_t *rgchBuffer,
        unsigned __int64 cchBuffer,
        const wchar_t *szDeviceId,
        wchar_t *szAppId)
{
  unsigned __int64 v6; // rdx
  int ObjectProperties; // ebx
  unsigned int cProps; // [rsp+40h] [rbp-29h]
  unsigned __int64 pcchRemaining; // [rsp+48h] [rbp-21h] BYREF
  const _DEVPROPERTY *pProp; // [rsp+50h] [rbp-19h]
  wchar_t *pchEnd; // [rsp+58h] [rbp-11h] BYREF
  _DEVPROPCOMPKEY compKey; // [rsp+60h] [rbp-9h]
  _GUID guidMutexId; // [rsp+80h] [rbp+17h] BYREF

  pcchRemaining = 260LL;
  *rgchBuffer = 0;
  compKey.Key = DEVPKEY_Device_ContainerId;
  compKey.Store = DEVPROP_STORE_SYSTEM;
  compKey.LocaleName = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, szDeviceId, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( cProps == 1 && pProp->Type == 13 && pProp->BufferSize >= 0x10 )
    {
      ObjectProperties = StringCbLengthW(szAppId, v6, (unsigned __int64 *)&pchEnd);
      if ( ObjectProperties >= 0 )
      {
        ObjectProperties = Ro::detail::GuidFromName(
                             (__m128i *)pProp->Buffer,
                             (unsigned __int8 *)szAppId,
                             (ULONG)pchEnd,
                             &guidMutexId);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = StringCchCopyExW(rgchBuffer, 0x104uLL, SzMutexName, &pchEnd, &pcchRemaining, 0x800u);
          if ( ObjectProperties >= 0 )
          {
            if ( pcchRemaining > 0x7FFFFFFF )
            {
              ObjectProperties = -2147024362;
            }
            else
            {
              ObjectProperties = 0;
              if ( !StringFromGUID2(&guidMutexId, pchEnd, pcchRemaining) )
              {
                *rgchBuffer = 0;
                ObjectProperties = -2147024774;
              }
            }
          }
        }
      }
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(cProps, pProp);
  }
  return (unsigned int)ObjectProperties;
}
