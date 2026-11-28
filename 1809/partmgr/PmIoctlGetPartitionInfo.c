/*
 * XREFs of PmIoctlGetPartitionInfo @ 0x1C0023CB4
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C000B940 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfo(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v4; // rbx
  int v5; // esi
  _QWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v2[2] >= 0x20u )
  {
    v6 = *(_QWORD **)(a2 + 24);
    v2[4] = 0;
    v2[2] = 8;
    v2[6] = 475228;
    *(_QWORD *)(a2 + 24) = &v9;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
    v5 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v6;
    if ( v5 >= 0 )
    {
      memset(v6, 0, 0x20uLL);
      KeWaitForSingleObject((PVOID)(v4 + 64), Executive, 0, 0, 0LL);
      *v6 = 0LL;
      v7 = v9;
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 5) = 0;
      *((_DWORD *)v6 + 6) = 0;
      v6[1] = v7;
      *(_QWORD *)(a2 + 56) = 32LL;
      KeReleaseMutex((PRKMUTEX)(v4 + 64), 0);
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v5;
}
