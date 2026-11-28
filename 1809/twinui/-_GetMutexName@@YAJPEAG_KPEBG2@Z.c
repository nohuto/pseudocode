/*
 * XREFs of ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18037C724
 * Callers:
 *     ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18037A190 (-OnError@CPlayToErrorToastHandler@@UEAAJXZ.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18037CBCC (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1803189B4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x180378DF4 (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x18037B694 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall _GetMutexName(STRSAFE_LPWSTR pszDest, __int64 a2, const unsigned __int16 *a3, unsigned __int16 *a4)
{
  __int64 v6; // rdx
  int ObjectProperties; // ebx
  unsigned int v9; // [rsp+40h] [rbp-29h]
  int cchMax[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v11; // [rsp+50h] [rbp-19h]
  LPOLESTR lpsz; // [rsp+58h] [rbp-11h] BYREF
  struct _GUID fmtid; // [rsp+60h] [rbp-9h]
  DEVPROPID pid; // [rsp+70h] [rbp+7h]
  int v15; // [rsp+74h] [rbp+Bh]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  GUID rguid; // [rsp+80h] [rbp+17h] BYREF

  *(_QWORD *)cchMax = 260LL;
  *pszDest = 0;
  pid = DEVPKEY_Device_ContainerId.pid;
  v15 = 0;
  v16 = 0LL;
  fmtid = DEVPKEY_Device_ContainerId.fmtid;
  ObjectProperties = DevGetObjectProperties(1LL, a3, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v9 == 1 && *(_DWORD *)(v11 + 32) == 13 && *(_DWORD *)(v11 + 36) >= 0x10u )
    {
      ObjectProperties = StringCbLengthW(a4, v6, (unsigned __int64 *)&lpsz);
      if ( ObjectProperties >= 0 )
      {
        ObjectProperties = Ro::detail::GuidFromName(
                             *(__m128i **)(v11 + 40),
                             (UCHAR *)a4,
                             (const void *)(unsigned int)lpsz,
                             (__int64)&rguid);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = StringCchCopyExW(
                               pszDest,
                               0x104uLL,
                               L"PlayToCharmId: ",
                               (unsigned __int16 **)&lpsz,
                               (unsigned __int64 *)cchMax,
                               0x800u);
          if ( ObjectProperties >= 0 )
          {
            if ( *(_QWORD *)cchMax > 0x7FFFFFFFuLL )
            {
              ObjectProperties = -2147024362;
            }
            else
            {
              ObjectProperties = 0;
              if ( !StringFromGUID2(&rguid, lpsz, cchMax[0]) )
              {
                *pszDest = 0;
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
    DevFreeObjectProperties(v9, v11);
  }
  return (unsigned int)ObjectProperties;
}
