/*
 * XREFs of USBPORT_Rebalance @ 0x1C0021188
 * Callers:
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006B4C (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C244 (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C00212CC (USBPORT_RebalanceEndpoints.c)
 *     USB2LIB_GetSMASK @ 0x1C0021CE0 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C0021D44 (USB2LIB_GetCMASK.c)
 */

__int64 __fastcall USBPORT_Rebalance(__int64 a1, _QWORD **a2)
{
  int *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rbx
  char SMASK; // r12
  char CMASK; // al
  int v16; // r8d
  int v17; // edx
  char v18; // cl
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-28h]
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-8h]

  v3 = *(int **)(a1 + 64);
  v24 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  v25 = &v24;
  v24 = (__int64)&v24;
  v23 = &v22;
  v22 = (__int64)&v22;
  v27 = &v26;
  v26 = (__int64)&v26;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1044533810;
  }
  while ( 1 )
  {
    v7 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v7[1] != a2 || (v11 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
LABEL_29:
      __fastfail(3u);
    *a2 = v11;
    v12 = v7 - 45;
    v11[1] = a2;
    USBPORT_AssertSig((ULONG_PTR)(v7 - 45), *((_DWORD *)v7 - 86), 0x50456368u);
    v13 = v7[17];
    *v7 = 0LL;
    v7[1] = 0LL;
    SMASK = USB2LIB_GetSMASK(v13);
    CMASK = USB2LIB_GetCMASK(v13);
    v16 = *((_DWORD *)v7 + 21);
    v17 = *(unsigned __int8 *)(v13 + 46);
    v18 = *(_BYTE *)(v13 + 44);
    if ( v16 )
    {
      if ( v16 == 3
        && (SMASK != *((_BYTE *)v12 + 484)
         || CMASK != *((_BYTE *)v12 + 485)
         || v17 != *((_DWORD *)v12 + 110)
         || v18 != *((_BYTE *)v12 + 430)) )
      {
        if ( v18 == *((_BYTE *)v12 + 430) && v17 == *((_DWORD *)v12 + 110) )
        {
          v19 = v25;
          if ( (__int64 *)*v25 != &v24 )
            goto LABEL_29;
          *v7 = &v24;
          v7[1] = v19;
          *v19 = (__int64)v7;
          v25 = v7;
        }
        else
        {
          v20 = v23;
          if ( (__int64 *)*v23 != &v22 )
            goto LABEL_29;
          *v7 = &v22;
          v7[1] = v20;
          *v20 = (__int64)v7;
          v23 = v7;
        }
      }
    }
    else if ( (SMASK != *((_BYTE *)v12 + 484)
            || CMASK != *((_BYTE *)v12 + 485)
            || v17 != *((_DWORD *)v12 + 110)
            || v18 != *((_BYTE *)v12 + 430))
           && v18 == *((_BYTE *)v12 + 430)
           && v17 == *((_DWORD *)v12 + 110) )
    {
      v21 = v27;
      if ( (__int64 *)*v27 != &v26 )
        goto LABEL_29;
      *v7 = &v26;
      v7[1] = v21;
      *v21 = (__int64)v7;
      v27 = v7;
    }
  }
  USBPORT_RebalanceEndpoints(a1, &v22);
  USBPORT_RebalanceEndpoints(a1, &v24);
  result = USBPORT_RebalanceEndpoints(a1, &v26);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
    v10 = *(_QWORD *)(v9 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 1010979378;
  }
  return result;
}
