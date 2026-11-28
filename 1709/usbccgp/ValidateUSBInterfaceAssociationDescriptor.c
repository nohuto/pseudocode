/*
 * XREFs of ValidateUSBInterfaceAssociationDescriptor @ 0x1C00117D0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00071A0 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 */

bool __fastcall ValidateUSBInterfaceAssociationDescriptor(unsigned __int8 *a1, _QWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v3; // rcx
  __int64 v5; // rax
  unsigned __int16 v6; // r8
  int v7; // edi
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // bx
  __int64 v10; // r10
  __int64 v11; // rax
  unsigned __int16 i; // r9
  int v13; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  if ( *a1 != 8 )
  {
    v3 = a2[171];
    LOBYTE(a2) = 2;
    v13 = v2;
    WPP_RECORDER_SF_d(v3, (_DWORD)a2, 8, 45, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids, v13);
    return 0;
  }
  v5 = a2[7];
  v6 = 0;
  v7 = a1[2];
  v8 = a1[3];
  v9 = *(unsigned __int8 *)(v5 + 4);
  if ( !*(_BYTE *)(v5 + 4) )
    return 0;
  v10 = a2[11];
  while ( 1 )
  {
    v11 = v6++;
    if ( *(unsigned __int8 *)(*(_QWORD *)(v10 + 16 * v11) + 2LL) == (_WORD)v7 )
      break;
    if ( v6 >= v9 )
      return 0;
  }
  for ( i = 1; i < v8; ++v6 )
  {
    if ( v6 >= v9 )
      break;
    if ( *(unsigned __int8 *)(*(_QWORD *)(v10 + 16LL * v6) + 2LL) != v7 + i )
      break;
    ++i;
  }
  return i == v8;
}
