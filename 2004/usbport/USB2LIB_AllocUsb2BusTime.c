/*
 * XREFs of USB2LIB_AllocUsb2BusTime @ 0x1C001E088
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C32C (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     Promote_endpoint_periods @ 0x1C001E1F8 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E290 (Allocate_time_for_endpoint.c)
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
  int v8; // r11d
  unsigned int v9; // eax
  char v10; // si
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int16 v15; // ax
  int time_for_endpoint; // eax
  bool v17; // zf
  __int64 v18; // rcx
  bool result; // al
  __int64 v20; // rdx
  __int64 *v21; // r8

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
  *(_DWORD *)(a4 + 8) = v9;
LABEL_10:
  v14 = v8 | *(_DWORD *)(v7 + 8) & 0xFFFFFFF0;
  *(_QWORD *)(v7 + 16) = v11;
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_DWORD *)(v7 + 48) = 0;
  *(_DWORD *)(v7 + 32) &= 0xFFFFFF00;
  *(_DWORD *)(v7 + 52) &= ~1u;
  *(_WORD *)(v7 + 6) = *(_WORD *)(a4 + 8);
  v15 = *(_WORD *)(a4 + 4);
  *(_DWORD *)(v7 + 8) = v12 | (v10 != 0 ? 0x10 : 0) | v14 & 0xFFFFFF8F;
  *(_WORD *)(v7 + 4) = v15;
  time_for_endpoint = Allocate_time_for_endpoint(v7, a6, a7);
  v17 = time_for_endpoint == 0;
  if ( time_for_endpoint )
    v17 = (unsigned __int8)Promote_endpoint_periods(v7, a6, a7) == 0;
  v18 = *a6;
  result = !v17;
  LODWORD(v20) = 0;
  if ( *a6 )
  {
    v21 = a6;
    do
    {
      v20 = (unsigned int)(v20 + 1);
      *v21 = *(_QWORD *)(v18 - 8);
      v21 = &a6[v20];
      v18 = *v21;
    }
    while ( *v21 );
  }
  *a7 = v20;
  return result;
}
