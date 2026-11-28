/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FACC
 * Callers:
 *     IconOverlayManagerInit @ 0x18005FA54 (IconOverlayManagerInit.c)
 *     CFSIconOverlayManager_CreateInstance @ 0x1802853E0 (CFSIconOverlayManager_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x18005F4B0 (FileIconInit.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x18005FB90 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x18005FBC4 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18005FBF8 (-_IsSHILInited@@YAHXZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CFSIconOverlayManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( !(unsigned int)_IsSHILInited() )
      FileIconInit(1);
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(v5 + 4, 10LL) )
      v6 = QISearch(v5, &stru_18056B788, a2, a3);
    else
      v6 = -2147024882;
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
