/*
 * XREFs of USBPORT_Rebalance @ 0x1C001D204
 * Callers:
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00055A8 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794 (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C001D4A8 (USBPORT_RebalanceEndpoints.c)
 *     USB2LIB_GetCMASK @ 0x1C001D618 (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x1C001D63C (USB2LIB_GetSMASK.c)
 */

__int64 __fastcall USBPORT_Rebalance(__int64 a1, _QWORD **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  ULONG_PTR v8; // rdi
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  char SMASK; // r12
  char CMASK; // al
  int v13; // edx
  char v14; // cl
  int v15; // r8d
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-28h]
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-8h]

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = *(_QWORD *)(a1 + 64);
  v25 = &v24;
  v24 = (__int64)&v24;
  v23 = &v22;
  v22 = (__int64)&v22;
  v27 = &v26;
  v26 = (__int64)&v26;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1044533810;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  while ( 1 )
  {
    v6 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v6[1] != a2 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *a2 = v7;
    v8 = (ULONG_PTR)(v6 - 45);
    v7[1] = a2;
    USBPORT_AssertSig(v8, *(_DWORD *)(v8 + 16), 0x50456368u);
    *(_QWORD *)(v8 + 368) = 0LL;
    v9 = (_QWORD *)(v8 + 360);
    *(_QWORD *)(v8 + 360) = 0LL;
    v10 = *(_QWORD *)(v8 + 496);
    SMASK = USB2LIB_GetSMASK(v10);
    CMASK = USB2LIB_GetCMASK(v10);
    v13 = *(unsigned __int8 *)(v10 + 46);
    v14 = *(_BYTE *)(v10 + 44);
    v15 = *(_DWORD *)(v8 + 444);
    if ( v15 )
    {
      if ( v15 == 3
        && (SMASK != *(_BYTE *)(v8 + 484)
         || CMASK != *(_BYTE *)(v8 + 485)
         || v13 != *(_DWORD *)(v8 + 440)
         || v14 != *(_BYTE *)(v8 + 430)) )
      {
        if ( v14 == *(_BYTE *)(v8 + 430) && v13 == *(_DWORD *)(v8 + 440) )
        {
          v16 = v25;
          if ( (__int64 *)*v25 != &v24 )
            __fastfail(3u);
          *(_QWORD *)(v8 + 368) = v25;
          *v9 = &v24;
          *v16 = (__int64)v9;
          v25 = (__int64 *)(v8 + 360);
        }
        else
        {
          v17 = v23;
          if ( (__int64 *)*v23 != &v22 )
            __fastfail(3u);
          *(_QWORD *)(v8 + 368) = v23;
          *v9 = &v22;
          *v17 = (__int64)v9;
          v23 = (__int64 *)(v8 + 360);
        }
      }
    }
    else if ( (SMASK != *(_BYTE *)(v8 + 484)
            || CMASK != *(_BYTE *)(v8 + 485)
            || v13 != *(_DWORD *)(v8 + 440)
            || v14 != *(_BYTE *)(v8 + 430))
           && v14 == *(_BYTE *)(v8 + 430)
           && v13 == *(_DWORD *)(v8 + 440) )
    {
      v18 = v27;
      if ( (__int64 *)*v27 != &v26 )
        __fastfail(3u);
      *(_QWORD *)(v8 + 368) = v27;
      *v9 = &v26;
      *v18 = (__int64)v9;
      v27 = (__int64 *)(v8 + 360);
    }
  }
  USBPORT_RebalanceEndpoints(a1, &v22);
  USBPORT_RebalanceEndpoints(a1, &v24);
  result = USBPORT_RebalanceEndpoints(a1, &v26);
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24));
    v21 = *(_QWORD *)(v20 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v21 = 1010979378;
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
  }
  return result;
}
