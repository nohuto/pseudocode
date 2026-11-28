/*
 * XREFs of PciVirtualizationCheckAcsSupport @ 0x1C0061B0C
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0044D10 (PciDeviceAssembleCustomProperties.c)
 *     PciVirtualization_Constructor @ 0x1C0050A30 (PciVirtualization_Constructor.c)
 *     PciEnableAcsForHierarchy @ 0x1C0059B94 (PciEnableAcsForHierarchy.c)
 *     PciSecurityInterface_Constructor @ 0x1C005F010 (PciSecurityInterface_Constructor.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciVirtualizationCheckAcsSupport(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // edx
  _QWORD *i; // rcx
  __int64 v5; // rax
  int *v6; // rax
  int v7; // r9d

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 128); ; i = (_QWORD *)i[13] )
  {
    if ( i == *(_QWORD **)(i[17] + 16LL) )
      goto LABEL_27;
    v5 = i[18];
    if ( !v5 )
      break;
    v6 = *(int **)(v5 + 928);
    if ( !v6 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_25;
      v7 = 10;
LABEL_24:
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_(i[107], v3, 1, v7, (__int64)&WPP_6e9ee6fcab42337d256305aefc04a056_Traceguids);
      goto LABEL_25;
    }
    v3 = *v6;
    if ( *v6 == 6 )
    {
      if ( !*((_WORD *)v6 + 56) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v7 = 11;
          goto LABEL_24;
        }
        goto LABEL_25;
      }
    }
    else if ( v3 == 4 )
    {
      if ( !*((_WORD *)v6 + 56) && !*((_BYTE *)v6 + 114) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v7 = 12;
          goto LABEL_24;
        }
LABEL_25:
        v2 = -1073741823;
        goto LABEL_27;
      }
    }
    else if ( v3 != 5 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_25;
      v7 = 13;
      goto LABEL_24;
    }
  }
  v2 = -1073741437;
LABEL_27:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
