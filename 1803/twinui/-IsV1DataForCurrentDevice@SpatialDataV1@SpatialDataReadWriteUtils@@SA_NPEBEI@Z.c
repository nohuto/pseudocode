/*
 * XREFs of ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z @ 0x18025B7A8
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802593EC (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x180255D44 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

bool __fastcall SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice(const unsigned __int8 *a1, int a2)
{
  DWORD *p_pulDeviceFamily; // rdx
  __int64 v5; // rdx
  int v6; // eax
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  int v10; // [rsp+30h] [rbp-20h]
  char v11; // [rsp+34h] [rbp-1Ch]

  if ( a2 != 32 )
    return 0;
  v9 = 1178882903LL;
  v10 = 1;
  v11 = 1;
  pulDeviceFamily = 0;
  p_pulDeviceFamily = &pulDeviceFamily;
  do
  {
    *(_BYTE *)p_pulDeviceFamily = *a1++;
    p_pulDeviceFamily = (DWORD *)((char *)p_pulDeviceFamily + 1);
  }
  while ( (char *)p_pulDeviceFamily - (char *)&pulDeviceFamily != (&v8 >= (int *)&pulDeviceFamily ? 4 : 0) );
  if ( (_DWORD)v9 == pulDeviceFamily
    && ((pulDeviceFamily = 0,
         RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL),
         v8 = *(_DWORD *)a1,
         v8 == pulDeviceFamily)
     || (v6 = SpatialDataReadWriteUtils::ReverseEndianNess<int>((char *)&v8, v5), v6 == pulDeviceFamily)) )
  {
    return a1[4] == 1;
  }
  else
  {
    return 0;
  }
}
