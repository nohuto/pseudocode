/*
 * XREFs of ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180269B98
 * Callers:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180269EF8 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedSTAObject::InitializeCachedObject(CCachedSTAObject *this, unsigned int tlsThreadRef)
{
  HRESULT v3; // edi

  this->_tlsThreadRef = tlsThreadRef;
  v3 = CoRegisterInitializeSpy(this, &this->_ulCoInitSpyCookie);
  if ( v3 >= 0 )
  {
    this->_fInitialized = 1;
    if ( !CCachedSTAObject::s_hmod )
      GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
  }
  return (unsigned int)v3;
}
