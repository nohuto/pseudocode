/*
 * XREFs of PartitionIoctlBandmgmt @ 0x1C001EACC
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00029A0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 *     PartitionOffset @ 0x1C0007D7C (PartitionOffset.c)
 */

__int64 __fastcall PartitionIoctlBandmgmt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdx
  _DWORD *v5; // rdi
  __int64 *v6; // r14
  _QWORD *v7; // rbx
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r9
  unsigned int v15; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 24);
  switch ( *(_DWORD *)(v4 + 24) )
  {
    case 0x2D148C:
      v6 = (__int64 *)(v9 + 24);
      goto LABEL_3;
    case 0x2D149C:
    case 0x2DD494:
      v8 = 24;
      v5 = (_DWORD *)(v9 + 4);
      v7 = (_QWORD *)(v9 + 8);
      break;
    case 0x2DD498:
      v8 = 40;
      v5 = (_DWORD *)(v9 + 12);
      v7 = (_QWORD *)(v9 + 16);
      break;
    case 0x2DD4A0:
      v5 = (_DWORD *)(v9 + 4);
      v7 = (_QWORD *)(v9 + 8);
      goto LABEL_4;
    case 0x2DD4A8:
LABEL_3:
      v7 = (_QWORD *)(v9 + 16);
      v5 = (_DWORD *)(v9 + 12);
LABEL_4:
      v8 = 32;
      break;
  }
  if ( *(_DWORD *)(v4 + 16) < v8 )
  {
    v15 = -1073741820;
LABEL_29:
    *(_DWORD *)(a2 + 48) = v15;
    IofCompleteRequest((PIRP)a2, 0);
    return v15;
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( PartitionOffset(v2, 1) != *(_QWORD *)(v2 + 176) )
  {
    v15 = -1073741637;
LABEL_28:
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
    goto LABEL_29;
  }
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *v5 != -1 || *v7 == 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v11 = PartitionLength(v2, 1);
  if ( v12 >= v11 )
  {
    v15 = -1073741811;
    goto LABEL_28;
  }
  v13 = PartitionOffset(v2, 1);
  *v7 = v14 + v13;
LABEL_11:
  if ( v6 && *v6 == v10 )
    *v6 = PartitionLength(v2, 1);
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2);
}
