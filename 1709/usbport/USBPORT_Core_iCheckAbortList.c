/*
 * XREFs of USBPORT_Core_iCheckAbortList @ 0x1C0012E20
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertListEntryLog @ 0x1C0036944 (USBPORT_AssertListEntryLog.c)
 */

void __fastcall USBPORT_Core_iCheckAbortList(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // r12
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rbp
  ULONG_PTR v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rcx
  __int64 **v22; // rdx
  _QWORD *v23; // rbp
  _QWORD *v24; // rcx
  ULONG_PTR v25; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 811690851;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a3;
  }
  v7 = *(_QWORD *)(a1 + 64);
  v25 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = v7 + 4520;
  v9 = *(__int64 **)(v7 + 4520);
  if ( v9 != (__int64 *)(v7 + 4520) )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 828468067;
        *(_QWORD *)(v11 + 8) = v9;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
      v12 = v9 - 2;
      USBPORT_AssertSig((ULONG_PTR)(v9 - 2), *((_DWORD *)v9 + 12), 0x58726261u);
      v13 = USBPORT_EndpointFromHandle(v9[13]);
      USBPORT_AssertSig(v13, *(_DWORD *)(v13 + 16), 0x50456368u);
      if ( *(__int64 **)(a3 + 344) == v9 - 2 )
        break;
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 862022499;
        *(_QWORD *)(v15 + 8) = a3;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
      v9 = (__int64 *)*v9;
      if ( v9 == (__int64 *)v8 )
        return;
    }
    USBPORT_AssertListEntryLog(a1, a3 + 328);
    v17 = *v16;
    if ( *(_QWORD **)(*v16 + 8LL) != v16 || (v18 = (_QWORD *)v16[1], (_QWORD *)*v18 != v16) )
      __fastfail(3u);
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    *v16 = 0LL;
    v16[1] = 0LL;
    *(_QWORD *)(a3 + 344) = 0LL;
    if ( (__int64 *)v12[19] == v12 + 19 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 845245283;
        *(_QWORD *)(v20 + 8) = v12;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = 0LL;
      }
      v21 = (__int64 *)*v9;
      if ( *(__int64 **)(*v9 + 8) != v9 || (v22 = (__int64 **)v12[3], *v22 != v9) )
        __fastfail(3u);
      *v22 = v21;
      v23 = v12 + 4;
      v21[1] = (__int64)v22;
      *v9 = 0LL;
      v9[1] = 0LL;
      v24 = *(_QWORD **)(v25 + 4544);
      if ( *v24 != v25 + 4536 )
        __fastfail(3u);
      *v23 = v25 + 4536;
      v23[1] = v24;
      *v24 = v23;
      *(_QWORD *)(v25 + 4544) = v23;
      *(_QWORD *)(v13 + 56) = 0LL;
    }
  }
}
