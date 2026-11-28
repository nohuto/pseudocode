/*
 * XREFs of InetTraceBasicData @ 0x1C00D03B8
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 *     TcpCovetNetBufferList @ 0x1C014E3E4 (TcpCovetNetBufferList.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void *__fastcall InetTraceBasicData(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        int a4,
        __int16 a5,
        char *a6,
        char *a7,
        __int16 a8,
        __int16 a9)
{
  __int64 (__fastcall *v9)(_QWORD, __int64 *, __int64, _QWORD); // r12
  void *result; // rax
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 *v18; // rdx
  _DWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-59h]
  __int64 v23; // [rsp+40h] [rbp-51h]
  int v24; // [rsp+48h] [rbp-49h]
  _DWORD v25[14]; // [rsp+50h] [rbp-41h] BYREF

  v9 = *(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, _QWORD))(a1 + 864);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  result = memset(v25, 0, 0x34uLL);
  if ( v9 )
  {
    if ( a5 == 2 )
    {
      if ( a3 )
        LODWORD(v21) = (unsigned int)PsGetProcessId(a3);
      v15 = *(_DWORD *)a7;
      v16 = 28LL;
      v24 = 0;
      v17 = *(_DWORD *)a6;
      HIDWORD(v23) = 0;
      v22 = __PAIR64__(v17, v15);
      WORD1(v23) = a8;
      LOWORD(v23) = a9;
      v18 = &v21;
      HIDWORD(v21) = a4;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 16) == 6 )
      {
        switch ( a2 )
        {
          case 0x60Bu:
            a2 = 1563;
            break;
          case 0x60Du:
            a2 = 1565;
            break;
          case 0x60Eu:
            a2 = 1566;
            break;
          case 0x610u:
            a2 = 1568;
            break;
          case 0x612u:
            a2 = 1570;
            break;
          case 0x613u:
            a2 = 1571;
            break;
          case 0x614u:
            a2 = 1572;
            break;
          case 0x615u:
            a2 = 1573;
            break;
          case 0x616u:
            a2 = 1574;
            break;
        }
      }
      else if ( a2 == 2058 )
      {
        a2 = 2074;
      }
      else if ( a2 == 2059 )
      {
        a2 = 2075;
      }
      if ( a3 )
        v25[0] = (unsigned int)PsGetProcessId(a3);
      v25[1] = a4;
      v19 = &v25[6];
      v20 = 4LL;
      do
      {
        *v19 = *(_DWORD *)((char *)v19 + a6 - (char *)&v25[6]);
        *(v19 - 4) = *(_DWORD *)((char *)v19 + a7 - (char *)&v25[6]);
        ++v19;
        --v20;
      }
      while ( v20 );
      v16 = 52LL;
      v25[12] = 0;
      v25[11] = 0;
      v18 = (__int64 *)v25;
      HIWORD(v25[10]) = a8;
      LOWORD(v25[10]) = a9;
    }
    return (void *)v9(a2, v18, v16, 0LL);
  }
  return result;
}
