/*
 * XREFs of Xrb_BulkInterruptIsochCompletion @ 0x1C001B8E0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x1C001D86C (Etw_UrbComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_BulkInterruptIsochCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  unsigned __int16 v3; // ax
  int v5; // edi
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // eax
  bool v10; // zf
  __int64 i; // rdx
  __int64 v12; // rbp
  __int64 v13; // rax
  unsigned __int16 v14; // ax

  v3 = *((_WORD *)Context + 1);
  v5 = *((_DWORD *)Context + 1);
  if ( v3 <= 0x38u || (v7 = 52LL, v3 > 0x3Au) )
    v7 = 36LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_1C00220C0);
  if ( v5 != 0x40000000 )
  {
    v12 = v8;
    *(_QWORD *)(v8 + 408) = MEMORY[0xFFFFF78000000014];
    if ( v5 < 0 )
    {
      ++*(_DWORD *)(v8 + 404);
      if ( _InterlockedExchange((volatile __int32 *)(v8 + 380), 0) == 1 )
      {
        v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v8 + 32),
                off_1C00220C0);
        (*(void (__fastcall **)(_QWORD, _QWORD))(v13 + 432))(*(_QWORD *)(v13 + 416), *(_QWORD *)(v12 + 40));
      }
    }
    if ( v5 > -1073738240 )
    {
      switch ( v5 )
      {
        case -1073737728:
          v9 = -1073741670;
          goto LABEL_31;
        case -1073713152:
          goto LABEL_7;
        case -1073676288:
          v9 = -1073741536;
          goto LABEL_31;
      }
      if ( (unsigned int)v5 <= 1 )
      {
        v9 = 0;
        goto LABEL_31;
      }
    }
    else
    {
      if ( v5 == -1073738240 )
      {
        v9 = -1073741637;
        goto LABEL_31;
      }
      if ( v5 == -2147483136 || v5 == -2147482880 || v5 == -2147482112 || v5 == -1073739264 )
      {
        v9 = -1073741811;
        goto LABEL_31;
      }
    }
    v9 = -1073741823;
    goto LABEL_31;
  }
  ++*(_DWORD *)(v8 + 404);
  *(_DWORD *)&Context[v7] = 0;
  if ( *(_BYTE *)(v8 + 396) )
  {
    *((_DWORD *)Context + 1) = -1073713152;
LABEL_7:
    v9 = -1073741810;
LABEL_31:
    Irp->IoStatus.Status = v9;
    goto LABEL_32;
  }
  v10 = *((_WORD *)Context + 1) == 10;
  *((_DWORD *)Context + 1) = -1073676288;
  if ( v10 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)Context + 33); i = (unsigned int)(i + 1) )
      *(_DWORD *)&Context[12 * i + 148] = -1;
    *((_DWORD *)Context + 34) = 0;
  }
LABEL_32:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v14 = *((_WORD *)Context + 1);
  if ( (v14 < 0x39u || v14 > 0x3Au) && (*((_DWORD *)Context + 4) & 0x20000000) != 0 )
  {
    MmUnlockPages(*((PMDL *)Context + 6));
    IoFreeMdl(*((PMDL *)Context + 6));
    *((_QWORD *)Context + 6) = 0LL;
    *((_DWORD *)Context + 4) &= ~0x20000000u;
  }
  *((_DWORD *)Context - 17) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
