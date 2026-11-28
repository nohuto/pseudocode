/*
 * XREFs of ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x180318D78
 * Callers:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180315080 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1803186F0 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CElsServiceInstance::Initialize(CElsServiceInstance *this, _GUID *guidElsService)
{
  HRESULT Services; // edi
  _MAPPING_ENUM_OPTIONS enumOptions; // [rsp+20h] [rbp-78h] BYREF
  __int128 v6; // [rsp+70h] [rbp-28h] BYREF

  Services = 0;
  v6 = (__int128)*guidElsService;
  if ( !this->_fELSInitialized )
  {
    AcquireSRWLockExclusive(&s_srwElsServiceLock);
    if ( !this->_fELSInitialized )
    {
      memset_0(&enumOptions, 0, sizeof(enumOptions));
      enumOptions.Size = 80LL;
      enumOptions.pGuid = (_GUID *)&v6;
      Services = MappingGetServices(&enumOptions, &this->_prgServices, &this->_dwServicesCount);
      if ( Services >= 0 )
      {
        if ( this->_dwServicesCount )
          this->_fELSInitialized = 1;
        else
          Services = -2147467259;
      }
    }
    ReleaseSRWLockExclusive(&s_srwElsServiceLock);
  }
  return (unsigned int)Services;
}
