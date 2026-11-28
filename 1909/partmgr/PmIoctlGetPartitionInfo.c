/*
 * XREFs of PmIoctlGetPartitionInfo @ 0x1C0024860
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfo(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rax
  __int64 v4; // rbx
  int v5; // esi
  _QWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = *(_DWORD **)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v3[2] >= 0x20u )
  {
    v6 = *(_QWORD **)(a2 + 24);
    v3[4] = 0;
    v3[2] = 8;
    v3[6] = 475228;
    *(_QWORD *)(a2 + 24) = &v9;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
    v5 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v6;
    if ( v5 >= 0 )
    {
      memset(v6, 0, 0x20uLL);
      KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
      *v6 = 0LL;
      v7 = v9;
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 5) = 0;
      *((_DWORD *)v6 + 6) = 0;
      v6[1] = v7;
      *(_QWORD *)(a2 + 56) = 32LL;
      KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v5;
}
