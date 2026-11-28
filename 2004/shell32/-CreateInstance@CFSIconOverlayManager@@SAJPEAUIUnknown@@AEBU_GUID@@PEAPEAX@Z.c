/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180033180
 * Callers:
 *     IconOverlayManagerInit @ 0x180033108 (IconOverlayManagerInit.c)
 *     CFSIconOverlayManager_CreateInstance @ 0x1802B5840 (CFSIconOverlayManager_CreateInstance.c)
 * Callees:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180033250 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180033284 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     FileIconInit @ 0x1800393D0 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18004E040 (-_IsSHILInited@@YAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFSIconOverlayManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( !(unsigned int)_IsSHILInited() )
      FileIconInit(1LL);
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(v6 + 16, 10LL) )
      v7 = QISearch(v6, &stru_18058A370, a2, a3);
    else
      v7 = -2147024882;
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
