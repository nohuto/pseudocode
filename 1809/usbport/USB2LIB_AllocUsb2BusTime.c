/*
 * XREFs of USB2LIB_AllocUsb2BusTime @ 0x1C001E5E8
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C79C (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     Promote_endpoint_periods @ 0x1C001E750 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E7F0 (Allocate_time_for_endpoint.c)
 */

bool __fastcall USB2LIB_AllocUsb2BusTime(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v7; // rdi
  int v8; // ebx
  unsigned int v9; // eax
  char v10; // si
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int time_for_endpoint; // eax
  bool v16; // zf
  __int64 v17; // rcx
  bool result; // al
  __int64 v19; // rdx
  __int64 *v20; // r8

  v7 = a3 + 16;
  *(_QWORD *)(a3 + 8) = a5;
  *(_DWORD *)a3 = 1885692524;
  v8 = 1;
  if ( *(_BYTE *)a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
      v8 = 2;
  }
  else
  {
    v8 = 3;
  }
  v9 = 32;
  v10 = *(_BYTE *)(a4 + 2);
  switch ( *(_BYTE *)(a4 + 1) )
  {
    case 0:
      v12 = 0;
LABEL_18:
      v11 = a2 + 8;
      break;
    case 1:
      v12 = 32;
      goto LABEL_18;
    case 2:
      v11 = a1 + 1056;
      v12 = 64;
      break;
    default:
      v11 = 0LL;
      v12 = 32;
      break;
  }
  v13 = *(_DWORD *)(a4 + 8);
  if ( *(_BYTE *)(a4 + 1) == 2 )
  {
    v9 = 256;
    if ( v13 <= 0x100 )
      goto LABEL_10;
  }
  else
  {
    do
    {
      if ( v13 >= v9 )
        break;
      v9 >>= 1;
    }
    while ( v9 );
  }
  LOWORD(v13) = v9;
  *(_DWORD *)(a4 + 8) = v9;
LABEL_10:
  v14 = *(_DWORD *)(v7 + 8) & 0xFFFFFFF0;
  *(_WORD *)(v7 + 6) = v13;
  *(_QWORD *)(v7 + 16) = v11;
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_DWORD *)(v7 + 32) &= 0xFFFFFF00;
  *(_DWORD *)(v7 + 52) &= ~1u;
  *(_WORD *)(v7 + 4) = *(_WORD *)(a4 + 4);
  *(_DWORD *)(v7 + 8) = v12 | (v10 != 0 ? 0x10 : 0) | (v8 | v14) & 0xFFFFFF8F;
  *(_DWORD *)(v7 + 48) = 0;
  time_for_endpoint = Allocate_time_for_endpoint(v7, a6, a7);
  v16 = time_for_endpoint == 0;
  if ( time_for_endpoint )
    v16 = (unsigned __int8)Promote_endpoint_periods(v7, a6, a7) == 0;
  v17 = *a6;
  result = !v16;
  LODWORD(v19) = 0;
  if ( *a6 )
  {
    v20 = a6;
    do
    {
      v19 = (unsigned int)(v19 + 1);
      *v20 = *(_QWORD *)(v17 - 8);
      v20 = &a6[v19];
      v17 = *v20;
    }
    while ( *v20 );
  }
  *a7 = v19;
  return result;
}
