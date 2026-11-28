/*
 * XREFs of QueryParentDeviceRelations @ 0x1C0021F50
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004D10 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     UsbcForwardIrp @ 0x1C0006620 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00105AC (WPP_RECORDER_SF_D_ea_1C00105AC.c)
 */

__int64 __fastcall QueryParentDeviceRelations(__int64 a1, _IRP *a2)
{
  unsigned int v2; // esi
  _IRP *v3; // rbp
  unsigned int *v5; // rax
  unsigned int v6; // ebx
  _DWORD *Information; // r13
  _DWORD *PoolWithTag; // rax
  _DWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 *v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rsi
  _DWORD *v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-40h]
  _IRP *v18; // [rsp+78h] [rbp+10h]
  unsigned int v19; // [rsp+80h] [rbp+18h]
  unsigned int v20; // [rsp+88h] [rbp+20h]

  v18 = a2;
  v2 = 0;
  v3 = a2;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
    return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  v5 = *(unsigned int **)(a1 + 128);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        52,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
    }
    v6 = -1073741668;
    goto LABEL_27;
  }
  Information = (_DWORD *)a2->IoStatus.Information;
  if ( Information )
  {
    v2 = *Information;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        2,
        53,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        *Information);
      v5 = *(unsigned int **)(a1 + 128);
    }
  }
  v19 = *v5;
  v20 = v2 + *v5;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8 * v20 + 8, 0x43627355u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
LABEL_27:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v6;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x37u,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        v17);
    }
    UsbcCompleteIrp(a1, v6, v3);
    return v6;
  }
  memset(PoolWithTag, 0, 8 * v20 + 8);
  v11 = 0LL;
  if ( Information && v2 )
  {
    v12 = (__int64 *)(Information + 2);
    do
    {
      v10 = *v12;
      if ( !*v12 )
        break;
      *(_QWORD *)&v9[2 * v11 + 2] = v10;
      ++v12;
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < v2 );
  }
  v13 = 0;
  if ( v19 )
  {
    v14 = 0LL;
    do
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + v14 + 8);
      if ( !v10 )
        break;
      v15 = &v9[2 * v11];
      *((_QWORD *)v15 + 1) = v10;
      *(_DWORD *)(v10 + 48) &= ~0x80u;
      ObfReferenceObject(*((PVOID *)v15 + 1));
      v11 = (unsigned int)(v11 + 1);
      ++v13;
      v14 += 8LL;
    }
    while ( v13 < v19 );
    v3 = v18;
  }
  *v9 = v11;
  v3->IoStatus.Information = (unsigned __int64)v9;
  if ( Information )
    ExFreePoolWithTag(Information, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v10,
      2,
      54,
      (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
      v20);
  }
  v3->IoStatus.Status = 0;
  return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v3);
}
