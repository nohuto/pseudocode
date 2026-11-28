/*
 * XREFs of ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803145C0
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x18031B6C0 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x180317A70 (-Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::CreateInstance(IID *riid, void **ppv)
{
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *ppv = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CAutoplayDeviceEventHandlerInfo::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_180583050, riid, ppv);
    CAutoplayDeviceEventHandlerInfo::Release((CAutoplayDeviceEventHandlerInfo *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
