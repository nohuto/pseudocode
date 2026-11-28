/*
 * XREFs of Urb_USBPORTStyle_ProcessURB @ 0x1C0015834
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005DC0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     Urb_ValidatePipeHandle @ 0x1C0015708 (Urb_ValidatePipeHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Urb_USBPORTStyle_ProcessURB(__int64 a1, _IRP *a2, ULONG_PTR a3)
{
  unsigned __int16 v3; // bp
  signed int v6; // edi
  unsigned int v7; // ebx
  __int16 v8; // ax
  __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // r10
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // r14
  unsigned int v15; // ecx
  bool v16; // cc
  unsigned int v17; // ecx
  ULONG_PTR v18; // r8
  __int64 *v19; // rdx
  unsigned int v20; // r9d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rbx

  v3 = *(_WORD *)(a3 + 2);
  *(_DWORD *)(a3 + 16) &= 0xFF000000;
  *(_DWORD *)(a3 + 4) = 0;
  v6 = 0;
  v7 = 0;
  if ( v3 > 0x34u )
  {
    v7 = -2147483136;
LABEL_3:
    v6 = -1073741811;
    goto LABEL_65;
  }
  v8 = *((_WORD *)&UrbDispatchTable + 12 * v3 + 4);
  if ( v8 && v8 != *(_WORD *)a3 )
    goto LABEL_6;
  v9 = *(_QWORD *)(a3 + 8);
  if ( !v9 )
    goto LABEL_6;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_1C00240C0);
  if ( *(_BYTE *)(v10 + 396) )
  {
    v7 = -1073713152;
    v6 = -1073741810;
    goto LABEL_65;
  }
  v11 = 0LL;
  v12 = *((_DWORD *)&UrbDispatchTable + 6 * v3 + 4);
  if ( (v12 & 1) == 0 )
  {
    if ( (v12 & 0x40) == 0 )
      goto LABEL_69;
    v23 = *(_QWORD *)(a3 + 24);
    if ( !Urb_ValidatePipeHandle(v10, v23) )
    {
LABEL_22:
      v7 = -2147482112;
      goto LABEL_3;
    }
    v11 = *(_QWORD *)v23;
    if ( *(_DWORD *)(v23 + 16) != 1 )
      goto LABEL_69;
    v7 = 0;
    goto LABEL_65;
  }
  *(_DWORD *)(a3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
  if ( (*(_DWORD *)(&UrbDispatchTable + 3 * v3 + 2) & 4) != 0 )
  {
    v13 = *(_QWORD *)(v10 + 248);
    *(_DWORD *)(a3 + 32) |= 8u;
    *(_QWORD *)(a3 + 24) = v13;
  }
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 && (v3 == 8 || v3 == 50) )
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v10 + 248);
  if ( *(_QWORD *)(a3 + 56) && v3 != 50 )
    goto LABEL_6;
  if ( (*(_DWORD *)(&UrbDispatchTable + 3 * v3 + 2) & 8) != 0 )
  {
    *(_QWORD *)(a3 + 40) = 0LL;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_DWORD *)(a3 + 36) = 0;
  }
  v14 = *(_QWORD *)(a3 + 24);
  if ( !Urb_ValidatePipeHandle(v10, v14) )
    goto LABEL_22;
  v11 = *(_QWORD *)v14;
  if ( *(_DWORD *)(v14 + 16) == 1 )
  {
LABEL_6:
    v7 = -2147482880;
    goto LABEL_3;
  }
  switch ( v3 )
  {
    case 8u:
      goto LABEL_28;
    case 9u:
      if ( ((*(_DWORD *)(v14 + 12) - 2) & 0xFFFFFFFD) != 0 )
      {
        v7 = -2147482112;
        v6 = -1073741811;
      }
      v16 = *(_DWORD *)(a3 + 36) <= *(_DWORD *)(v14 + 20);
      goto LABEL_37;
    case 0xAu:
      if ( *(_DWORD *)(v14 + 12) != 3 )
      {
        v7 = -2147482112;
LABEL_33:
        v6 = -1073741811;
        goto LABEL_65;
      }
      goto LABEL_40;
  }
  if ( v3 != 50 )
  {
LABEL_40:
    v17 = *(_DWORD *)(a3 + 36);
    if ( v17 )
    {
      if ( !*(_QWORD *)(a3 + 40) && !*(_QWORD *)(a3 + 48) )
        goto LABEL_38;
    }
    else if ( *(_QWORD *)(a3 + 48) )
    {
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v14 + 12) == 1
      && (v17 > *(_DWORD *)(v14 + 20) && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 || v17 > 0xFFFF) )
    {
      goto LABEL_38;
    }
    v18 = *(_QWORD *)(a3 + 48);
    if ( v18 )
    {
      v19 = *(__int64 **)v18;
      if ( *(_QWORD *)v18 )
      {
        v20 = *(_DWORD *)(v18 + 40);
        if ( v17 > v20 )
        {
          if ( ((v20 + *(_DWORD *)(v18 + 44)) & 0xFFF) != 0 )
            goto LABEL_59;
          v21 = v17 - v20;
          while ( 1 )
          {
            v22 = *((_DWORD *)v19 + 10);
            if ( v21 <= v22 )
              break;
            if ( !*((_DWORD *)v19 + 11) && (v22 & 0xFFF) == 0 )
            {
              v19 = (__int64 *)*v19;
              v21 -= v22;
              if ( v19 )
                continue;
            }
            goto LABEL_59;
          }
          if ( *((_DWORD *)v19 + 11) )
          {
LABEL_59:
            if ( *(_BYTE *)(*(_QWORD *)(v10 + 24) + 1017LL) )
              KeBugCheckEx(0x144u, 0x807uLL, v18, a3, 0LL);
          }
        }
      }
    }
LABEL_69:
    *(_DWORD *)(a3 + 4) = 0x40000000;
    return ((unsigned int (__fastcall *)(__int64, _IRP *, ULONG_PTR, __int64))*(&UrbDispatchTable + 3 * v3))(
             a1,
             a2,
             a3,
             v11);
  }
LABEL_28:
  v7 = *(_DWORD *)(v14 + 12) != 1 ? 0x80000600 : 0;
  v15 = *(_DWORD *)(a3 + 36);
  v6 = *(_DWORD *)(v14 + 12) != 1 ? 0xC000000D : 0;
  if ( v15 > *(_DWORD *)(v14 + 20) && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 )
    goto LABEL_38;
  v16 = v15 <= 0xFFFF;
LABEL_37:
  if ( !v16 )
  {
LABEL_38:
    v7 = -2147482880;
    goto LABEL_33;
  }
  if ( v6 >= 0 )
    goto LABEL_40;
LABEL_65:
  if ( a2 )
  {
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = v7;
    a2->IoStatus.Status = v6;
    a2->IoStatus.Information = 0LL;
    IofCompleteRequest(a2, 0);
  }
  return (unsigned int)v6;
}
