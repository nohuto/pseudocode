/*
 * XREFs of ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803468BC
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x18034DC40 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x180349ED0 (-Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::CreateInstance(IID *riid, void **ppv)
{
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *ppv = 0LL;
  v4 = operator new(0x10uLL);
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
    v5 = QISearch(v4, &stru_1805ADB60, riid, ppv);
    CAutoplayDeviceEventHandlerInfo::Release((CAutoplayDeviceEventHandlerInfo *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
