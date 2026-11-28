/*
 * XREFs of sub_180211D08 @ 0x180211D08
 * Callers:
 *     sub_18020FA48 @ 0x18020FA48 (sub_18020FA48.c)
 *     sub_1802116A8 @ 0x1802116A8 (sub_1802116A8.c)
 *     sub_1802CD900 @ 0x1802CD900 (sub_1802CD900.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180211D08(PMAPPING_SERVICE_INFO *prgServices, __int128 *a2)
{
  HRESULT Services; // edi
  _MAPPING_ENUM_OPTIONS pOptions; // [rsp+20h] [rbp-78h] BYREF
  __int128 v6; // [rsp+70h] [rbp-28h] BYREF

  Services = 0;
  v6 = *a2;
  if ( !*((_BYTE *)prgServices + 12) )
  {
    AcquireSRWLockExclusive(&stru_1806DA740);
    if ( !*((_BYTE *)prgServices + 12) )
    {
      memset(&pOptions, 0, sizeof(pOptions));
      pOptions.Size = 80LL;
      pOptions.pGuid = (GUID *)&v6;
      Services = MappingGetServices(&pOptions, prgServices, (DWORD *)prgServices + 2);
      if ( Services >= 0 )
      {
        if ( *((_DWORD *)prgServices + 2) )
          *((_BYTE *)prgServices + 12) = 1;
        else
          Services = -2147467259;
      }
    }
    ReleaseSRWLockExclusive(&stru_1806DA740);
  }
  return (unsigned int)Services;
}
