/*
 * XREFs of ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x180362830
 * Callers:
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18035EF3C (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x180362830 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18035ECCC (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x180362830 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 */

__int64 __fastcall _GetCurrentOrLegacyCollection(
        struct IPublicationServicesListener *a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        char *a4,
        bool a5,
        unsigned __int16 **a6,
        IUnknown **ppunk)
{
  int PublicationIdentifier; // eax
  int CurrentOrLegacyCollection; // ebx
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h]
  _DWORD v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  *ppunk = 0LL;
  *a6 = 0LL;
  if ( a5 )
    PublicationIdentifier = StringCchCopyW((char *)v19, 260LL, a4);
  else
    PublicationIdentifier = GetPublicationIdentifier(a2, (const unsigned __int16 *)a4, v19, a4);
  CurrentOrLegacyCollection = PublicationIdentifier;
  if ( PublicationIdentifier >= 0 )
  {
    LODWORD(v15) = 0;
    CurrentOrLegacyCollection = (*(__int64 (__fastcall **)(struct IPublicationServicesListener *, const wchar_t *, const unsigned __int16 *, WCHAR *))(*(_QWORD *)a1 + 40LL))(
                                  a1,
                                  L"ShellPublishing",
                                  a3,
                                  v19);
    if ( CurrentOrLegacyCollection >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[1].QueryInterface)(punk, v18) >= 0 && v18[0] )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v19[v13] );
        CurrentOrLegacyCollection = _AllocStringWorker<CTCoAllocPolicy>(0LL, v12, v19, v13, v15, (char **)a6);
        if ( CurrentOrLegacyCollection >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      else
      {
        CurrentOrLegacyCollection = -2147418113;
        if ( !a5 )
          CurrentOrLegacyCollection = _GetCurrentOrLegacyCollection(
                                        a1,
                                        a2,
                                        a3,
                                        (const unsigned __int16 *)a4,
                                        1,
                                        a6,
                                        ppunk);
      }
      ((void (__fastcall *)())punk->lpVtbl->Release)();
    }
  }
  return (unsigned int)CurrentOrLegacyCollection;
}
