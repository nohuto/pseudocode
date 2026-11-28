/*
 * XREFs of ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801D36D8
 * Callers:
 *     ?HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z @ 0x1801D37B8 (-HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1801D38E4 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall CElsServiceInstance::Initialize(PMAPPING_SERVICE_INFO *prgServices, struct _GUID *a2)
{
  HRESULT Services; // ebx
  _MAPPING_ENUM_OPTIONS pOptions; // [rsp+20h] [rbp-78h] BYREF
  __int128 v6; // [rsp+70h] [rbp-28h] BYREF

  Services = 0;
  v6 = (__int128)*a2;
  AcquireSRWLockExclusive(&s_srwElsServiceLock);
  if ( !*((_BYTE *)prgServices + 12) )
  {
    memset_0(&pOptions, 0, sizeof(pOptions));
    pOptions.Size = 80LL;
    pOptions.pGuid = (GUID *)&v6;
    Services = MappingGetServices(&pOptions, prgServices, (DWORD *)prgServices + 2);
    if ( Services >= 0 )
    {
      if ( *((_DWORD *)prgServices + 2) )
        *((_BYTE *)prgServices + 12) = 1;
      else
        Services = -2147467259;
    }
  }
  ReleaseSRWLockExclusive(&s_srwElsServiceLock);
  return (unsigned int)Services;
}
