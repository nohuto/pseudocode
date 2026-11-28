/*
 * XREFs of USBPORT_UserGetBandwidthInformation @ 0x1C003DA18
 * Callers:
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0032B74 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D514 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     MPx_QueryEpBandwidthData @ 0x1C002FC74 (MPx_QueryEpBandwidthData.c)
 *     USBPORT_GetDeviceCount @ 0x1C003AE50 (USBPORT_GetDeviceCount.c)
 */

void __fastcall USBPORT_UserGetBandwidthInformation(__int64 a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // rsi
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  ULONG_PTR i; // rdi
  int v12; // eax
  int EpBandwidthData; // edx
  __int64 v14; // rcx
  unsigned __int8 v15; // al
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  KIRQL v21[8]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v22[6]; // [rsp+28h] [rbp-50h]

  v3 = *(_QWORD *)(a1 + 64);
  v22[0] = 256;
  v22[1] = 128;
  v22[2] = 64;
  v7 = *(_DWORD *)v3;
  v22[3] = 32;
  v22[4] = 16;
  v22[5] = 8;
  USBPORT_AssertSig(v3, v7, 0x4F444648u);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 1767326311;
  }
  memset(a3, 0, 0x2CuLL);
  *a3 = USBPORT_GetDeviceCount(a1);
  v10 = *(_DWORD *)(v3 + 1160);
  a3[1] = v10;
  a3[2] = 32 * *(_DWORD *)(v3 + 1160);
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
  {
    a3[3] = 32 * (v10 / 5);
    USBPORT_AcquireEpListLock(a1, v21);
    for ( i = *(_QWORD *)(v3 + 4592); i != v3 + 4592; i = *(_QWORD *)i )
    {
      USBPORT_AssertSig(i, *(_DWORD *)(i + 16), 0x50456368u);
      if ( i != 235802126 && (*(_DWORD *)(i + 32) & 2) == 0 )
      {
        v12 = *(_DWORD *)(i + 444);
        if ( !v12 || v12 == 3 )
        {
          EpBandwidthData = MPx_QueryEpBandwidthData((_QWORD *)v3, i);
          v14 = 0LL;
          v15 = *(_BYTE *)(i + 430);
          v16 = 8 * EpBandwidthData;
          if ( (v15 & 1) != 0 )
            goto LABEL_12;
          do
          {
            v14 = (unsigned int)(v14 + 1);
            v15 >>= 1;
          }
          while ( (v15 & 1) == 0 );
          if ( (unsigned int)v14 < 6 )
LABEL_12:
            v16 *= v22[v14];
          if ( *(_DWORD *)(i + 444) )
          {
            if ( (_DWORD)v14 )
            {
              v17 = v14 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      if ( v20 == 1 )
                        a3[10] += v16;
                    }
                    else
                    {
                      a3[9] += v16;
                    }
                  }
                  else
                  {
                    a3[8] += v16;
                  }
                }
                else
                {
                  a3[7] += v16;
                }
              }
              else
              {
                a3[6] += v16;
              }
            }
            else
            {
              a3[5] += v16;
            }
          }
          else
          {
            a3[4] += v16;
          }
        }
      }
    }
    USBPORT_ReleaseEpListLock(a1, v21[0]);
  }
  else
  {
    a3[3] = 32 * (v10 / 0xA);
    a3[4] = 32 * *(_DWORD *)(v3 + 1128);
    a3[5] = 32 * *(_DWORD *)(v3 + 1136);
    a3[6] = 16 * *(_DWORD *)(v3 + 1140);
    a3[7] = 8 * *(_DWORD *)(v3 + 1144);
    a3[8] = 4 * *(_DWORD *)(v3 + 1148);
    a3[9] = 2 * *(_DWORD *)(v3 + 1152);
    a3[10] = *(_DWORD *)(v3 + 1156);
  }
  *(_DWORD *)(a2 + 12) = 60;
}
