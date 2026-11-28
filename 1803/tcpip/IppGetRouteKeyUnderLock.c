/*
 * XREFs of IppGetRouteKeyUnderLock @ 0x1C0030DF8
 * Callers:
 *     IppGetRouteKey @ 0x1C0030D40 (IppGetRouteKey.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0093A60 (IppAddQualifiedRouteAndNextHop.c)
 *     IppGetAddressesFromRoute @ 0x1C014E818 (IppGetAddressesFromRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C014EEEC (IppLogRouteChangeEvents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetRouteKeyUnderLock(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  unsigned int v3; // esi
  __int64 v6; // r15
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // ecx
  int *v11; // rax
  int v12; // ecx
  __int128 v14; // xmm0
  __int128 *v15; // rax
  __int128 v16; // xmm0
  int *v17; // [rsp+40h] [rbp-20h] BYREF
  int *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+90h] [rbp+30h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *(_QWORD **)(a1 + 48);
  v3 = 0;
  v6 = *(_QWORD *)(*v2 + 40LL);
  v7 = *(_BYTE *)(a1 + 28);
  if ( v7 >= 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( (v7 & 1) == 0 && (v8 = *(_QWORD *)(a1 + 144)) != 0 )
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL);
    else
      v9 = v2[2];
    PtGetKey(a1, &v19, &v22);
    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v6 + 192))(
      v19,
      v22,
      &v17,
      &v20,
      &v18,
      &v21);
    if ( (int *)v6 == &Ipv4Global )
    {
      v10 = *v17;
      *(_BYTE *)(a2 + 8) = v20;
      v11 = v18;
      *(_DWORD *)(a2 + 4) = v10;
      v12 = *v11;
      *(_BYTE *)(a2 + 16) = v21;
      *(_DWORD *)(a2 + 12) = v12;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *(_QWORD *)(a2 + 32) = v9;
      *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 160);
    }
    else
    {
      v14 = *(_OWORD *)v17;
      *(_BYTE *)(a2 + 20) = v20;
      v15 = (__int128 *)v18;
      *(_OWORD *)(a2 + 4) = v14;
      v16 = *v15;
      *(_BYTE *)(a2 + 38) = v21;
      *(_OWORD *)(a2 + 22) = v16;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *(_QWORD *)(a2 + 48) = v9;
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 160);
    }
  }
  return v3;
}
