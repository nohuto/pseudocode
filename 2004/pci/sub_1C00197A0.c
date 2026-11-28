/*
 * XREFs of sub_1C00197A0 @ 0x1C00197A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0017EBC @ 0x1C0017EBC (sub_1C0017EBC.c)
 *     sub_1C0017F38 @ 0x1C0017F38 (sub_1C0017F38.c)
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 */

NTSTATUS __fastcall sub_1C00197A0(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  _DEVICE_OBJECT *v10; // rcx
  int v12; // eax
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  if ( !v5 )
  {
    v14 = *(_QWORD *)(a3 + 144);
    if ( v14 && *(_BYTE *)(v14 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
      goto LABEL_16;
    if ( (*(_DWORD *)(a3 + 728) & 0x800LL) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1 )
        return sub_1C0017EBC(a3, Irp);
    }
    else if ( *(_DWORD *)(a2 + 24) == 1 )
    {
      *((_DWORD *)Irp + 12) = 0;
      PoFxReportDevicePoweredOn(*(_QWORD *)(a3 + 848));
      goto LABEL_20;
    }
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 928);
      if ( v15 )
      {
        if ( ((*(_DWORD *)v15 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v15 + 1744) )
          sub_1C00184CC(a3);
      }
    }
    return sub_1C0017EBC(a3, Irp);
  }
  if ( v5 != 1 )
    goto LABEL_20;
  v6 = *(_QWORD *)(a3 + 144);
  if ( v6 && *(_BYTE *)(v6 + 12) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 356) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFFFFFFEFFuLL);
      KeClearEvent((PRKEVENT)(a3 + 600));
    }
    goto LABEL_16;
  }
  v7 = *(_DWORD *)(a3 + 356);
  if ( v7 == *(_DWORD *)(a2 + 24) )
  {
LABEL_16:
    *((_DWORD *)Irp + 12) = 0;
    goto LABEL_20;
  }
  if ( v7 > *(_DWORD *)(a2 + 24) )
  {
    v8 = *((_QWORD *)Irp + 23);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    v9 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v9 - 16) = sub_1C0017FA0;
    *(_QWORD *)(v9 - 8) = a3;
    *(_BYTE *)(v9 - 69) = -32;
    v10 = *(_DEVICE_OBJECT **)(a3 + 272);
    return IofCallDriver(v10, Irp);
  }
  v12 = sub_1C0017F38(a3, a2);
  *((_DWORD *)Irp + 12) = v12;
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_20:
    ++*((_BYTE *)Irp + 67);
    *((_QWORD *)Irp + 23) += 72LL;
    v10 = *(_DEVICE_OBJECT **)(a3 + 272);
    return IofCallDriver(v10, Irp);
  }
  IofCompleteRequest(Irp, 0);
  return v13;
}
