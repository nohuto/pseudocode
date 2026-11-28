/*
 * XREFs of TcpGetSockOptTcb @ 0x1C00F4AB0
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00430B0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0078954 (TcpGetSoLevelOption.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpGetTcpLevelOption @ 0x1C0111EC8 (TcpGetTcpLevelOption.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 *     InetQuerySessionInformationAf @ 0x1C01A441C (InetQuerySessionInformationAf.c)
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
  bool v14; // zf
  KSPIN_LOCK v15; // rbx
  __int64 v16; // rdx
  _QWORD v18[18]; // [rsp+40h] [rbp-C8h] BYREF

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
          goto LABEL_30;
        }
        v12 = *((_DWORD *)SpinLock + 41);
LABEL_16:
        *(_DWORD *)a4 = v12;
        PathInfoAf = 0;
        *a6 = 4LL;
        goto LABEL_30;
      }
      TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 576, a3, (_DWORD)a4, a5, (__int64)a6);
      goto LABEL_29;
    case 0xFFFF:
      if ( a3 == 12293 )
      {
        if ( a5 < 4 )
          goto LABEL_4;
        v12 = SpinLock[611] >> 7;
        goto LABEL_16;
      }
      TcpLevelOption = TcpGetSoLevelOption(
                         (__int64)(SpinLock + 576),
                         **(int ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                         a3,
                         a4,
                         a5,
                         a6);
LABEL_29:
      PathInfoAf = TcpLevelOption;
      goto LABEL_30;
    case 0x29:
      if ( a3 == 27 )
      {
        if ( a5 < 4 )
          goto LABEL_4;
        v12 = (SpinLock[610] >> 2) & 1;
        goto LABEL_16;
      }
      v14 = a3 == 72;
      break;
    default:
      if ( a2 )
      {
LABEL_28:
        TcpLevelOption = InetQuerySessionInformationAf(
                           *((_QWORD *)SpinLock + 2),
                           *((_QWORD *)SpinLock + 85),
                           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                           a2,
                           a3,
                           (__int64)a4,
                           a5,
                           (__int64)a6);
        goto LABEL_29;
      }
      v14 = a3 == 73;
      break;
  }
  if ( !v14 )
    goto LABEL_28;
  if ( a5 < 4 )
    goto LABEL_4;
  if ( *((_DWORD *)SpinLock + 27) == 4 && (v15 = *((_QWORD *)SpinLock + 3)) != 0 )
  {
    memset(v18, 0, 0x88uLL);
    PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v15, 0, *((_QWORD *)SpinLock + 84), (__int64)v18, 0LL);
    if ( PathInfoAf >= 0 )
    {
      v16 = v18[14];
      *(_DWORD *)a4 = v18[3];
      *a6 = 4LL;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v16);
    }
  }
  else
  {
    PathInfoAf = -1073741504;
  }
LABEL_30:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)PathInfoAf;
}
