/*
 * XREFs of ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z @ 0x1802E1F10
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802DF834 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x1802DCA08 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

bool __fastcall SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice(
        const unsigned __int8 *pData,
        unsigned int dataSize)
{
  unsigned int *p_currentDeviceFamily; // rdx
  void *v4; // rdx
  int v5; // eax
  unsigned int currentDeviceFamily; // [rsp+20h] [rbp-30h] BYREF
  unsigned int deviceFamily; // [rsp+24h] [rbp-2Ch] BYREF
  SpatialDataReadWriteUtils::SpatialDataV1 tmpObj; // [rsp+28h] [rbp-28h]

  if ( dataSize != 32 )
    return 0;
  *(_QWORD *)tmpObj.m_magic = 1178882903LL;
  tmpObj.m_version = 1;
  tmpObj.m_isLittleEndian = 1;
  *(_WORD *)((char *)&currentDeviceFamily + 1) = 0;
  HIBYTE(currentDeviceFamily) = 0;
  p_currentDeviceFamily = &currentDeviceFamily;
  do
  {
    *(_BYTE *)p_currentDeviceFamily = *pData++;
    p_currentDeviceFamily = (unsigned int *)((char *)p_currentDeviceFamily + 1);
  }
  while ( (char *)p_currentDeviceFamily - (char *)&currentDeviceFamily != (&deviceFamily >= &currentDeviceFamily ? 4 : 0) );
  if ( *(_DWORD *)tmpObj.m_magic != currentDeviceFamily )
    return 0;
  currentDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &currentDeviceFamily, 0LL);
  deviceFamily = *(_DWORD *)pData;
  if ( deviceFamily != currentDeviceFamily )
  {
    v5 = SpatialDataReadWriteUtils::ReverseEndianNess<int>(&deviceFamily, v4);
    if ( v5 != currentDeviceFamily )
      return 0;
  }
  return pData[4] == 1;
}
