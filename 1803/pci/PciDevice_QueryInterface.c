/*
 * XREFs of PciDevice_QueryInterface @ 0x1C003BF60
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0005BD0 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  GUID **v3; // rax
  GUID ***v4; // rbx
  __int64 v5; // r10
  int v7; // r13d
  _QWORD *v8; // r15
  unsigned __int16 v9; // bp
  unsigned __int16 v10; // r12
  _QWORD *v11; // r14
  __int64 (__fastcall *v12)(); // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 (__fastcall *v16)(int, int, int, int, __int64); // rax
  __int64 v17; // rdx
  int v18; // esi
  void (__fastcall *v19)(__int64); // rax
  __int64 v20; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 (__fastcall *v22)(); // rax
  __int64 (__fastcall *v23)(); // rcx
  unsigned __int16 v24; // si
  void (__fastcall *v25)(_QWORD); // rax
  void (__fastcall *v26)(_QWORD); // rax
  __int16 v27; // cx
  int v28; // [rsp+28h] [rbp-90h]
  int Src; // [rsp+40h] [rbp-78h] BYREF
  __int64 v30; // [rsp+48h] [rbp-70h]
  __int64 (__fastcall *(__fastcall *v31)(__int64))(_QWORD); // [rsp+50h] [rbp-68h]
  __int64 (__fastcall *(__fastcall *v32)(__int64))(_QWORD); // [rsp+58h] [rbp-60h]
  char (__fastcall *v33)(__int64, __int64, __int64, int); // [rsp+60h] [rbp-58h]
  __int64 (__fastcall *v34)(__int64, int, _DWORD *); // [rsp+68h] [rbp-50h]
  __int64 (__fastcall *v35)(_QWORD *, bool *); // [rsp+70h] [rbp-48h]
  __int64 (__fastcall *v36)(__int64, _BYTE *); // [rsp+78h] [rbp-40h]
  __int64 (__fastcall *(__fastcall *v37)(__int64, _DWORD *))(_QWORD); // [rsp+80h] [rbp-38h]
  __int64 v38; // [rsp+C0h] [rbp+8h]

  v3 = PciInterfaces[0];
  v4 = PciInterfaces;
  v5 = *(_QWORD *)(a2 + 32);
  v7 = *(_DWORD *)(a1 + 48);
  v8 = *(_QWORD **)(a2 + 24);
  v9 = *(_WORD *)(a2 + 18);
  v10 = *(_WORD *)(a2 + 16);
  v11 = *(_QWORD **)(a2 + 8);
  v38 = v5;
  if ( !PciInterfaces[0] )
    return 3221225659LL;
  while ( a3 && *(_DWORD *)a3 == 1147757392 )
  {
    if ( (*((_BYTE *)v3 + 14) & 1) != 0 )
      goto LABEL_5;
LABEL_8:
    v3 = v4[1];
    ++v4;
    if ( !v3 )
      return 3221225659LL;
  }
  v27 = *((_WORD *)v3 + 7);
  if ( (v27 & 2) == 0 || (v27 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_8;
LABEL_5:
  v12 = (__int64 (__fastcall *)())*v3;
  v13 = *(_QWORD *)&(*v3)->Data1;
  v14 = *v11 - v13;
  if ( *v11 == v13 )
    v14 = v11[1] - *((_QWORD *)v12 + 1);
  if ( v14 || v9 < *((_WORD *)v3 + 5) || v9 > *((_WORD *)v3 + 6) || v10 < *((_WORD *)v3 + 4) )
    goto LABEL_8;
  v16 = (__int64 (__fastcall *)(int, int, int, int, __int64))v3[3];
  v17 = (__int64)PciIommuBusInterface_Constructor;
  if ( v16 == PciIommuBusInterface_Constructor )
  {
    if ( v10 >= 0x48u && a3 && *(_DWORD *)a3 == 1147757392 )
    {
      if ( !*(_BYTE *)(a3 + 50) )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
        if ( PoolWithTag )
        {
          v12 = PciIommuBusInterface_EnableSvmCapabilities;
          PoolWithTag[1] = 0LL;
          v18 = 0;
          PoolWithTag[2] = 0LL;
          PoolWithTag[3] = 0LL;
          *((_BYTE *)PoolWithTag + 8) = 0;
          *PoolWithTag = a3;
          *((_DWORD *)PoolWithTag + 6) = 0;
          v8[1] = PoolWithTag;
          v8[3] = PciIommuBusInterface_Dereference;
          v22 = PciIommuBusInterface_GetSvmCapabilities;
          *(_WORD *)v8 = 8;
          v23 = PciIommuBusInterface_DisableSvmCapabilities;
          v8[2] = PciIommuBusInterface_Reference;
          v17 = *(_QWORD *)(a3 + 136);
          if ( !v17 )
          {
            v22 = 0LL;
            v12 = 0LL;
          }
          v8[4] = v22;
          if ( !v17 )
            v23 = 0LL;
          v8[5] = v12;
          v8[6] = v23;
          v8[7] = PciIommuBusInterface_GetDeviceProperties;
          v8[8] = PciIommuBusInterface_GetDeviceId;
        }
        else
        {
          v18 = -1073741670;
        }
        goto LABEL_17;
      }
      v18 = -1073741811;
    }
    else
    {
      v18 = -1073741811;
    }
  }
  else if ( (char *)v16 == (char *)PciD3ColdSupportInterface_Constructor )
  {
    v30 = 0LL;
    v31 = PciD3ColdSupportInterface_Reference;
    v32 = PciD3ColdSupportInterface_Dereference;
    v33 = PciD3ColdSupportInterface_SetD3ColdSupport;
    v34 = PciD3ColdSupportInterface_GetIdleWakeInfo;
    v35 = PciD3ColdSupportInterface_GetD3ColdCapability;
    v36 = PciD3ColdSupportInterface_GetD3ColdBusDriverSupport;
    v37 = PciD3ColdSupportInterface_GetLastTransitionStatus;
    v17 = 72LL;
    Src = 72;
    v24 = v10;
    if ( v10 >= 0x30u )
    {
      if ( v10 > 0x48u )
        v24 = 72;
      if ( !v7 )
      {
        v25 = *(void (__fastcall **)(_QWORD))(a3 + 1248);
        if ( v25 )
          v25(*(_QWORD *)(a3 + 1232));
        memmove((void *)(a3 + 1224), v8, v24);
        v26 = *(void (__fastcall **)(_QWORD))(a3 + 1240);
        if ( v26 )
          v26(*(_QWORD *)(a3 + 1232));
      }
      HIWORD(Src) = v9;
      v30 = a3;
      memmove(v8, &Src, v24);
      v18 = 0;
      goto LABEL_17;
    }
    v18 = -1073741823;
  }
  else
  {
    v17 = (__int64)PciLocationInterface_Constructor;
    if ( v16 != PciLocationInterface_Constructor )
    {
      LOBYTE(v28) = v7 == 0;
      v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD *, int))v16)(a3, v5, v9, v10, v8, v28);
LABEL_17:
      v5 = v38;
      goto LABEL_18;
    }
    if ( v10 < 0x28u )
    {
      v18 = -1073741823;
    }
    else
    {
      *(_DWORD *)v8 = 65576;
      v8[2] = PciLocationInterface_Reference;
      v18 = 0;
      v8[1] = a3;
      v8[3] = PciLocationInterface_Dereference;
      v8[4] = PciLocationInterface_GetLocationStrings;
    }
  }
LABEL_18:
  if ( v18 < 0 )
    goto LABEL_8;
  v19 = (void (__fastcall *)(__int64))v8[2];
  v20 = v8[1];
  if ( v19 == PciIommuBusInterface_Reference )
    _InterlockedIncrement((volatile signed __int32 *)(v20 + 24));
  else
    ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(), void (__fastcall *)(__int64)))v19)(
      v20,
      v17,
      v12,
      PciIommuBusInterface_Reference);
  return (unsigned int)v18;
}
