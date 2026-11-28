/*
 * XREFs of USBPORT_MapPowerStateInformation @ 0x1C003D38C
 * Callers:
 *     USBPORT_UserPowerInformation @ 0x1C003E300 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_GetHcPowerState @ 0x1C00213DC (USBPORT_GetHcPowerState.c)
 *     WdmUsbDevicePowerState @ 0x1C003EEF0 (WdmUsbDevicePowerState.c)
 *     WdmUsbSystemPowerState @ 0x1C003EF30 (WdmUsbSystemPowerState.c)
 */

__int64 __fastcall USBPORT_MapPowerStateInformation(__int64 a1, int *a2, unsigned int *a3, unsigned int *a4)
{
  int *v4; // rsi
  _DWORD *HcPowerState; // rdi
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  int v17; // r8d
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  __int64 result; // rax

  v4 = *(int **)(a1 + 64);
  HcPowerState = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  a2[5] = WdmUsbDevicePowerState(a4[12]);
  a2[6] = WdmUsbSystemPowerState(a4[11]);
  a2[2] = WdmUsbDevicePowerState(a3[12]);
  v10 = WdmUsbSystemPowerState(a3[11]);
  v11 = *a2;
  a2[3] = v10;
  v12 = v11 - 101;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
            goto LABEL_20;
          a2[4] = WdmUsbDevicePowerState(a4[9]);
          v16 = WdmUsbDevicePowerState(a3[9]);
          v17 = 5;
        }
        else
        {
          a2[4] = WdmUsbDevicePowerState(a4[8]);
          v16 = WdmUsbDevicePowerState(a3[8]);
          v17 = 4;
        }
      }
      else
      {
        a2[4] = WdmUsbDevicePowerState(a4[7]);
        v16 = WdmUsbDevicePowerState(a3[7]);
        v17 = 3;
      }
    }
    else
    {
      a2[4] = WdmUsbDevicePowerState(a4[6]);
      v16 = WdmUsbDevicePowerState(a3[6]);
      v17 = 2;
    }
    a2[1] = v16;
    HcPowerState = USBPORT_GetHcPowerState(a1, v4 + 426, v17);
  }
  else
  {
    a2[4] = WdmUsbDevicePowerState(a4[5]);
    a2[1] = WdmUsbDevicePowerState(a3[5]);
  }
  if ( !HcPowerState )
    goto LABEL_20;
  v18 = HcPowerState[2];
  if ( !v18 )
  {
    *((_WORD *)a2 + 16) = 257;
    goto LABEL_21;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
LABEL_20:
    *((_WORD *)a2 + 16) = 0;
    goto LABEL_21;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    if ( v20 == 1 )
      *((_WORD *)a2 + 16) = 1;
  }
  else
  {
    *((_WORD *)a2 + 16) = 256;
  }
LABEL_21:
  result = WdmUsbSystemPowerState((unsigned int)v4[421]);
  a2[7] = result;
  return result;
}
