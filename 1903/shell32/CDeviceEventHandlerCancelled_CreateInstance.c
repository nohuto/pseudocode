/*
 * XREFs of CDeviceEventHandlerCancelled_CreateInstance @ 0x1802766F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x180271960 (-Release@CDeviceEventHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CDeviceEventHandlerCancelled_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CDeviceEventHandler::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 12) = 1;
    *(GUID *)(v6 + 24) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180582570, a2, a3);
    CDeviceEventHandler::Release((CDeviceEventHandler *)v7);
  }
  return v5;
}
