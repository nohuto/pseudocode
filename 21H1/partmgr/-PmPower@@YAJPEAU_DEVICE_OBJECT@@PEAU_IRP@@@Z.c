/*
 * XREFs of ?PmPower@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00047F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPower(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // rbp
  char v5; // di
  NTSTATUS v6; // esi
  unsigned __int32 v7; // ebx
  __int64 v9; // rax
  __int64 v10; // rax

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v5 = 1;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), 0LL, File, 1u, 0x20u);
  if ( v6 < 0 )
  {
    PoStartNextPowerIrp(a2);
    *((_DWORD *)a2 + 12) = v6;
    IofCompleteRequest(a2, 0);
    return (unsigned int)v6;
  }
  else
  {
    if ( *(_BYTE *)(v3 + 1) == 2 && *(_DWORD *)(v3 + 16) == 1 )
    {
      v9 = *((_QWORD *)a2 + 23);
      *(_OWORD *)(v9 - 72) = *(_OWORD *)v9;
      *(_OWORD *)(v9 - 56) = *(_OWORD *)(v9 + 16);
      *(_OWORD *)(v9 - 40) = *(_OWORD *)(v9 + 32);
      *(_QWORD *)(v9 - 24) = *(_QWORD *)(v9 + 48);
      *(_BYTE *)(v9 - 69) = 0;
      v10 = *((_QWORD *)a2 + 23);
      *(_QWORD *)(v10 - 8) = 0LL;
      v5 = 0;
      *(_QWORD *)(v10 - 16) = PmPowerCompletion;
      *(_BYTE *)(v10 - 69) = -32;
    }
    else
    {
      PoStartNextPowerIrp(a2);
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) += 72LL;
    }
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    if ( v5 )
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), 0LL, 0x20u);
    return v7;
  }
}
