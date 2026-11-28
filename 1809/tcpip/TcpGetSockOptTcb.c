/*
 * XREFs of TcpGetSockOptTcb @ 0x1C0139200
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00497C0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0048F2C (TcpGetSoLevelOption.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpGetTcpLevelOption @ 0x1C014B450 (TcpGetTcpLevelOption.c)
 *     InetQuerySessionInformationAf @ 0x1C01BB0D4 (InetQuerySessionInformationAf.c)
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r15
  int PathInfoAf; // ebx
  int v12; // eax
  int TcpLevelOption; // eax
  int v14; // eax
  bool v15; // zf
  __int64 v16; // rbx
  __int64 v17; // rdx
  _QWORD v19[18]; // [rsp+40h] [rbp-C8h] BYREF

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  switch ( a2 )
  {
    case 6:
      if ( a3 == 4 )
      {
        if ( a5 < 4 )
        {
LABEL_4:
          PathInfoAf = -1073741306;
          goto LABEL_31;
        }
        v12 = *((_DWORD *)SpinLock + 41);
LABEL_17:
        *(_DWORD *)a4 = v12;
        PathInfoAf = 0;
        *a6 = 4LL;
        goto LABEL_31;
      }
      TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_30:
      PathInfoAf = TcpLevelOption;
      goto LABEL_31;
    case 0xFFFF:
      if ( a3 != 12293 )
      {
        TcpLevelOption = TcpGetSoLevelOption(
                           (__int64)(SpinLock + 648),
                           **(int ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                           a3,
                           a4,
                           a5,
                           a6);
        goto LABEL_30;
      }
      if ( a5 < 4 )
        goto LABEL_4;
      v14 = SpinLock[683] >> 5;
LABEL_16:
      v12 = v14 & 1;
      goto LABEL_17;
    case 0x29:
      if ( a3 == 27 )
      {
        if ( a5 < 4 )
          goto LABEL_4;
        LOBYTE(v14) = SpinLock[682];
        goto LABEL_16;
      }
      v15 = a3 == 72;
      break;
    default:
      if ( a2 )
      {
LABEL_29:
        TcpLevelOption = InetQuerySessionInformationAf(
                           *((_QWORD *)SpinLock + 2),
                           *((_QWORD *)SpinLock + 94),
                           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                           a2,
                           a3,
                           (__int64)a4,
                           a5,
                           (__int64)a6);
        goto LABEL_30;
      }
      v15 = a3 == 73;
      break;
  }
  if ( !v15 )
    goto LABEL_29;
  if ( a5 < 4 )
    goto LABEL_4;
  if ( *((_DWORD *)SpinLock + 27) == 4 && (v16 = *((_QWORD *)SpinLock + 3)) != 0 )
  {
    memset(v19, 0, 0x88uLL);
    PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v16, 0LL, (__int64)v19, 0LL);
    if ( PathInfoAf >= 0 )
    {
      v17 = v19[14];
      *(_DWORD *)a4 = v19[3];
      *a6 = 4LL;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v17);
    }
  }
  else
  {
    PathInfoAf = -1073741504;
  }
LABEL_31:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)PathInfoAf;
}
