/*
 * XREFs of TcpTlConnectionIoControlEndpoint @ 0x1C00166B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C001665C (TcpGetSoLevelOption.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     InetQuerySessionInformationAf @ 0x1C00671D8 (InetQuerySessionInformationAf.c)
 *     TcpGetTcpLevelOption @ 0x1C00BDCA0 (TcpGetTcpLevelOption.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall TcpTlConnectionIoControlEndpoint(unsigned __int8 *SpinLock, __int64 a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int PathInfoAf; // ebx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // r14
  _BYTE *v11; // r15
  unsigned int v12; // ebx
  int v13; // ebp
  KIRQL v14; // r12
  int TcpLevelOption; // eax
  int v16; // eax
  int v17; // eax
  bool v18; // zf
  KSPIN_LOCK v19; // rbx
  __int64 v20; // rcx
  _QWORD v21[17]; // [rsp+50h] [rbp-C8h] BYREF

  v3 = *(_DWORD *)(a2 + 16);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return (unsigned int)-1073741637;
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpSetSockOptTcb(
                               (PKSPIN_LOCK)SpinLock,
                               *(_QWORD *)(a2 + 40),
                               *(_QWORD *)(a2 + 48),
                               *(_QWORD *)(a2 + 56),
                               a2 + 72);
      }
      v9 = *(_QWORD *)(a2 + 56);
      v10 = (_QWORD *)(a2 + 72);
      v11 = *(_BYTE **)(a2 + 48);
      v12 = *(_DWORD *)(a2 + 24);
      v13 = *(_DWORD *)(a2 + 20);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      switch ( v13 )
      {
        case 6:
          if ( v12 != 4 )
          {
            TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 600, v12, (_DWORD)v11, v9, (__int64)v10);
LABEL_12:
            PathInfoAf = TcpLevelOption;
LABEL_13:
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
            return (unsigned int)PathInfoAf;
          }
          if ( v9 >= 4 )
          {
            v16 = *((_DWORD *)SpinLock + 41);
LABEL_29:
            *(_DWORD *)v11 = v16;
            PathInfoAf = 0;
            *v10 = 4LL;
            goto LABEL_13;
          }
LABEL_18:
          PathInfoAf = -1073741306;
          goto LABEL_13;
        case 0xFFFF:
          if ( v12 != 12293 )
          {
            TcpLevelOption = TcpGetSoLevelOption(
                               (__int64)(SpinLock + 600),
                               **(int ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                               v12,
                               v11,
                               v9,
                               v10);
            goto LABEL_12;
          }
          if ( v9 < 4 )
            goto LABEL_18;
          v17 = SpinLock[635] >> 5;
LABEL_28:
          v16 = v17 & 1;
          goto LABEL_29;
        case 0x29:
          if ( v12 == 27 )
          {
            if ( v9 < 4 )
              goto LABEL_18;
            LOBYTE(v17) = SpinLock[634];
            goto LABEL_28;
          }
          v18 = v12 == 72;
          break;
        default:
          if ( v13 )
            goto LABEL_41;
          v18 = v12 == 73;
          break;
      }
      if ( v18 )
      {
        if ( v9 >= 4 )
        {
          if ( *((_DWORD *)SpinLock + 27) == 4 && (v19 = *((_QWORD *)SpinLock + 3)) != 0 )
          {
            memset(v21, 0, sizeof(v21));
            PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v19, 0, (unsigned int)v21, 0LL);
            if ( PathInfoAf >= 0 )
            {
              v20 = v21[14];
              *(_DWORD *)v11 = v21[3];
              *v10 = 4LL;
              if ( v20 )
                (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
            }
          }
          else
          {
            PathInfoAf = -1073741504;
          }
          goto LABEL_13;
        }
        goto LABEL_18;
      }
LABEL_41:
      TcpLevelOption = InetQuerySessionInformationAf(
                         *((_QWORD *)SpinLock + 2),
                         *((_QWORD *)SpinLock + 89),
                         **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                         v13,
                         v12,
                         (__int64)v11,
                         v9,
                         (__int64)v10);
      goto LABEL_12;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)TcpSetSockOptTcb((PKSPIN_LOCK)SpinLock, *(_QWORD *)(a2 + 40), 0LL, 0LL, 0LL);
  }
  else
  {
    return (unsigned int)TcpIoControlTcb(
                           (PKSPIN_LOCK)SpinLock,
                           *(_QWORD *)(a2 + 32),
                           *(_QWORD *)(a2 + 40),
                           *(void **)(a2 + 48),
                           *(_QWORD *)(a2 + 56),
                           a2 + 72);
  }
}
