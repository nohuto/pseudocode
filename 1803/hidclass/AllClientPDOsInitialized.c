/*
 * XREFs of AllClientPDOsInitialized @ 0x1C002795C
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqLd @ 0x1C000F768 (WPP_RECORDER_SF_qdqLd.c)
 */

char __fastcall AllClientPDOsInitialized(__int64 a1)
{
  _DWORD *v1; // r8
  char v2; // bl
  int v3; // r9d
  PVOID v4; // rdx

  v1 = *(_DWORD **)(a1 + 200);
  v2 = 1;
  if ( !v1 || v1 == MmBadPointer )
    return 0;
  v3 = 0;
  if ( *v1 )
  {
    while ( 1 )
    {
      v4 = (PVOID)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 32LL);
      if ( *(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) == -32LL || v4 == MmBadPointer )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 36LL) == 1 )
      {
        v2 = 0;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v4) = 5;
          WPP_RECORDER_SF_qdqLd(
            *(_QWORD *)(a1 + 600),
            (_DWORD)v4,
            2,
            40,
            (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 96LL) + 32LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 40LL),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 80LL),
            1,
            0);
        }
        return v2;
      }
      if ( (unsigned int)++v3 >= *v1 )
        return v2;
    }
    return 0;
  }
  return v2;
}
