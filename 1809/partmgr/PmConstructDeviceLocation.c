/*
 * XREFs of PmConstructDeviceLocation @ 0x1C0021680
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 *     PmConstructDeviceLocationPci @ 0x1C0022178 (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C002229C (PmConstructDeviceLocationDefault.c)
 *     PmConstructDeviceLocationVhd @ 0x1C00252F8 (PmConstructDeviceLocationVhd.c)
 */

__int64 __fastcall PmConstructDeviceLocation(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  NTSTATUS v5; // ebx
  int v6; // ecx
  __int64 v8; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v9[16]; // [rsp+50h] [rbp-9h] BYREF

  v8 = 0LL;
  memset(v9, 0, sizeof(v9));
  v4 = *(_QWORD **)(a2 + 184);
  v9[0] = 65600;
  v4 -= 9;
  v9[3] = -1;
  v9[2] = -1;
  memset(v4, 0, 0x48uLL);
  *(_WORD *)v4 = 2331;
  v4[1] = v9;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741637;
  if ( (int)IoSynchronousCallDriver(*(_QWORD *)(a1 + 24), a2) >= 0 )
    *(_DWORD *)(a1 + 420) = v9[3];
  v5 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x41018u, 0LL, 0, &v8, 8u, 0);
  if ( v5 < 0 )
  {
    v5 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 424) = BYTE4(v8);
    *(_DWORD *)(a1 + 428) = BYTE5(v8);
    *(_DWORD *)(a1 + 432) = BYTE6(v8);
    *(_DWORD *)(a1 + 436) = HIBYTE(v8);
  }
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 28LL);
  if ( v6 > 0 )
  {
    if ( v6 <= 8 )
      goto LABEL_7;
    if ( v6 > 9 )
    {
      if ( v6 <= 13 )
        goto LABEL_7;
      if ( v6 == 15 )
      {
        PmConstructDeviceLocationVhd(a1);
        return (unsigned int)v5;
      }
      if ( v6 == 17 || v6 == 19 )
      {
LABEL_7:
        v5 = PmConstructDeviceLocationPci(a1);
        if ( v5 < 0 )
          return (unsigned int)PmConstructDeviceLocationDefault(a1);
      }
    }
  }
  return (unsigned int)v5;
}
