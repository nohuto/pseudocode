/*
 * XREFs of ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@Z @ 0x180401B7C
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x1800553C0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this,
        HKEY profileKey)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile::__l2::MandatoryValue *v3; // rbx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile::__l2::MandatoryValue mandatoryValues[2]; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+50h] [rbp-8h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *valueType; // [rsp+60h] [rbp+8h] OVERLAPPED BYREF
  unsigned int valueSizeInByte; // [rsp+70h] [rbp+18h] BYREF

  valueType = this;
  mandatoryValues[0].m_valueName = L"AppUserModelId";
  v3 = mandatoryValues;
  mandatoryValues[0].m_valueType = 1;
  mandatoryValues[1].m_valueName = L"ConfigLevel";
  mandatoryValues[1].m_valueType = 4;
  while ( !RegQueryValueExW(profileKey, v3->m_valueName, 0LL, (LPDWORD)&valueType, 0LL, &valueSizeInByte)
       && (_DWORD)valueType == v3->m_valueType
       && valueSizeInByte )
  {
    if ( ++v3 == (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile::__l2::MandatoryValue *)&v6 )
      return 1;
  }
  return 0;
}
