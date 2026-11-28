/*
 * XREFs of ValidateUSBInterfaceAssociationDescriptor @ 0x1C00135C4
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F40 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 */

bool __fastcall ValidateUSBInterfaceAssociationDescriptor(char *a1, _QWORD *a2)
{
  char v2; // al
  __int64 v3; // rcx
  unsigned __int8 v5; // di
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax
  __int64 v9; // r10
  unsigned __int16 v10; // r8
  unsigned __int16 i; // r9

  v2 = *a1;
  if ( *a1 != 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = a2[171];
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(v3, (_DWORD)a2, 8, 45, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids, v2);
    }
    return 0;
  }
  v5 = a1[2];
  v6 = (unsigned __int8)a1[3];
  v7 = *(unsigned __int8 *)(a2[7] + 4LL);
  v8 = 0;
  if ( !*(_BYTE *)(a2[7] + 4LL) )
    return 0;
  v9 = a2[11];
  while ( 1 )
  {
    v10 = v8 + 1;
    if ( *(_BYTE *)(*(_QWORD *)(v9 + 16LL * v8) + 2LL) == v5 )
      break;
    ++v8;
    if ( v10 >= v7 )
      return 0;
  }
  for ( i = 1; i < v6; ++v10 )
  {
    if ( v10 >= v7 )
      break;
    if ( *(unsigned __int8 *)(*(_QWORD *)(v9 + 16LL * v10) + 2LL) != i + v5 )
      break;
    ++i;
  }
  return i == v6;
}
