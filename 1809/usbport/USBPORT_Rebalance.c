/*
 * XREFs of USBPORT_Rebalance @ 0x1C0021138
 * Callers:
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006440 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C79C (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C0021264 (USBPORT_RebalanceEndpoints.c)
 *     USB2LIB_GetSMASK @ 0x1C0021C30 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C0021C94 (USB2LIB_GetCMASK.c)
 */

__int64 __fastcall USBPORT_Rebalance(__int64 a1, _QWORD **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  __int64 v12; // rbx
  char SMASK; // r12
  char CMASK; // al
  int v15; // r8d
  int v16; // edx
  char v17; // cl
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+28h] [rbp-28h]
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-8h]

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = *(_QWORD *)(a1 + 64);
  v24 = &v23;
  v23 = (__int64)&v23;
  v22 = &v21;
  v21 = (__int64)&v21;
  v26 = &v25;
  v25 = (__int64)&v25;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1044533810;
  }
  while ( 1 )
  {
    v6 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v6[1] != a2 || (v10 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
LABEL_29:
      __fastfail(3u);
    *a2 = v10;
    v11 = v6 - 45;
    v10[1] = a2;
    USBPORT_AssertSig((ULONG_PTR)(v6 - 45), *((_DWORD *)v6 - 86), 0x50456368u);
    v12 = v6[17];
    *v6 = 0LL;
    v6[1] = 0LL;
    SMASK = USB2LIB_GetSMASK(v12);
    CMASK = USB2LIB_GetCMASK(v12);
    v15 = *((_DWORD *)v6 + 21);
    v16 = *(unsigned __int8 *)(v12 + 46);
    v17 = *(_BYTE *)(v12 + 44);
    if ( v15 )
    {
      if ( v15 == 3
        && (SMASK != *((_BYTE *)v11 + 484)
         || CMASK != *((_BYTE *)v11 + 485)
         || v16 != *((_DWORD *)v11 + 110)
         || v17 != *((_BYTE *)v11 + 430)) )
      {
        if ( v17 == *((_BYTE *)v11 + 430) && v16 == *((_DWORD *)v11 + 110) )
        {
          v18 = v24;
          if ( (__int64 *)*v24 != &v23 )
            goto LABEL_29;
          *v6 = &v23;
          v6[1] = v18;
          *v18 = (__int64)v6;
          v24 = v6;
        }
        else
        {
          v19 = v22;
          if ( (__int64 *)*v22 != &v21 )
            goto LABEL_29;
          *v6 = &v21;
          v6[1] = v19;
          *v19 = (__int64)v6;
          v22 = v6;
        }
      }
    }
    else if ( (SMASK != *((_BYTE *)v11 + 484)
            || CMASK != *((_BYTE *)v11 + 485)
            || v16 != *((_DWORD *)v11 + 110)
            || v17 != *((_BYTE *)v11 + 430))
           && v17 == *((_BYTE *)v11 + 430)
           && v16 == *((_DWORD *)v11 + 110) )
    {
      v20 = v26;
      if ( (__int64 *)*v26 != &v25 )
        goto LABEL_29;
      *v6 = &v25;
      v6[1] = v20;
      *v20 = (__int64)v6;
      v26 = v6;
    }
  }
  USBPORT_RebalanceEndpoints(a1, &v21);
  USBPORT_RebalanceEndpoints(a1, &v23);
  result = USBPORT_RebalanceEndpoints(a1, &v25);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
    v9 = *(_QWORD *)(v8 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 1010979378;
  }
  return result;
}
