/*
 * XREFs of Ipv4pRegSyncNlMtuChangeHandler @ 0x1C018A500
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     WPP_SF_SD @ 0x1C01732E8 (WPP_SF_SD_ea_1C01732E8.c)
 */

__int64 __fastcall Ipv4pRegSyncNlMtuChangeHandler(const wchar_t **a1, __int64 a2, __int64 a3)
{
  if ( a3 )
    memmove((void *)(a2 + *(unsigned int *)a1), (const void *)(a3 + 12), *((unsigned int *)a1 + 1));
  else
    *(_DWORD *)(a2 + 120) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids,
      a1[2],
      0);
  }
  return 0LL;
}
