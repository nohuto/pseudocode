/*
 * XREFs of OpenRegistryInternationalKeyWrapper @ 0x180044D40
 * Callers:
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     NlsCheckStaleCache @ 0x1800418CC (NlsCheckStaleCache.c)
 *     GetUserDefaultLCID @ 0x180041A20 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180044DE0 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall OpenRegistryInternationalKeyWrapper(_QWORD *a1, HANDLE *a2)
{
  unsigned int v3; // edi
  HANDLE v4; // rbx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( a2 != &gNlsProcessLocalCache )
  {
    v3 = OpenRegistryInternationalKey(&Handle, 0x20019u);
LABEL_3:
    v4 = Handle;
    goto LABEL_4;
  }
  if ( gNlsProcessLocalCache )
  {
    v4 = gNlsProcessLocalCache;
    v3 = 1;
    goto LABEL_4;
  }
  v3 = OpenRegistryInternationalKey(&Handle, 0x20019u);
  if ( !v3 )
    goto LABEL_3;
  v4 = (HANDLE)_InterlockedCompareExchange64(
                 (volatile signed __int64 *)&gNlsProcessLocalCache,
                 (signed __int64)Handle,
                 0LL);
  if ( !v4 )
    goto LABEL_3;
  if ( Handle )
    NtClose(Handle);
LABEL_4:
  *a1 = v4;
  return v3;
}
