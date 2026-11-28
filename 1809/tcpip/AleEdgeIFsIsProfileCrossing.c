/*
 * XREFs of AleEdgeIFsIsProfileCrossing @ 0x1C009E2D4
 * Callers:
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     WPP_SF_qIDDd @ 0x1C00E453C (WPP_SF_qIDDd.c)
 */

bool __fastcall AleEdgeIFsIsProfileCrossing(__int64 a1, int a2, __int64 a3)
{
  bool v3; // bl
  __int64 v8; // r8
  PDEVICE_OBJECT v9; // rcx
  __int64 i; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (*(_BYTE *)(a1 + 296) & 1) == 0 )
    return 0;
  if ( gCachePerInterfaceProfileCrossing )
  {
    AleAcquireEndpointLock(a1, &v13);
    for ( i = a1 + 280; i; i = *(_QWORD *)i )
    {
      v11 = *(_QWORD *)(i - 8);
      if ( v11 == a3 )
      {
        v12 = *(unsigned int *)(i + 12);
        v3 = (_DWORD)v12 != a2;
        if ( (_DWORD)v12 != a2 )
        {
          *(_WORD *)(i + 8) = 0;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v12, a1, v11, v12, a2);
          }
        }
        break;
      }
    }
    AleReleaseEndpointLock((__int64)v9, &v13);
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 300);
    v3 = a2 != (_DWORD)v8;
    if ( a2 != (_DWORD)v8
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v8, a1, 0LL, v8, a2);
    }
  }
  return v3;
}
