/*
 * XREFs of sub_1C002BCB0 @ 0x1C002BCB0
 * Callers:
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 * Callees:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0019C38 @ 0x1C0019C38 (sub_1C0019C38.c)
 *     sub_1C0019FF0 @ 0x1C0019FF0 (sub_1C0019FF0.c)
 *     sub_1C002C070 @ 0x1C002C070 (sub_1C002C070.c)
 *     sub_1C002C164 @ 0x1C002C164 (sub_1C002C164.c)
 *     sub_1C002C1F8 @ 0x1C002C1F8 (sub_1C002C1F8.c)
 */

__int64 __fastcall sub_1C002BCB0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r13
  __m128 *v3; // rdi
  __int64 v4; // rbp
  __m128 *PoolWithTag; // rax
  __m128 *v6; // rdi
  __m128 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbp
  int v11; // r15d
  __int64 v12; // rdx
  int v13; // r9d
  void *v14; // r12
  ULONG v15; // esi
  NTSTATUS v16; // r14d
  __int64 v17; // rdi
  int v18; // esi
  __int16 v19; // cx
  bool v20; // al
  __int64 v21; // rax
  __int64 v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  int v26; // [rsp+A8h] [rbp+10h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v1 = a1 + 32;
  v24 = sub_1C002C1F8(**(_QWORD **)(a1 + 40));
  if ( v24 )
  {
    v2 = *(unsigned int *)(v1 + 96);
    if ( (_DWORD)v2 )
    {
      v3 = *(__m128 **)(v1 + 200);
      if ( !v3 || v3 == MmBadPointer )
      {
        v4 = *(unsigned int *)(v1 + 96);
        PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8 * v2 + 16, 0x43646948u);
        v3 = PoolWithTag;
        if ( PoolWithTag )
          sub_1C00104C0(PoolWithTag, 0, 8 * v2 + 16);
        *(_QWORD *)(v1 + 200) = v3;
      }
      else
      {
        v4 = *(unsigned int *)(v1 + 96);
      }
      if ( v3 )
      {
        v6 = *(__m128 **)(v1 + 216);
        if ( !v6 || v6 == MmBadPointer )
        {
          v7 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8 * v4, 0x43646948u);
          v6 = v7;
          if ( v7 )
            sub_1C00104C0(v7, 0, 8 * v4);
          *(_QWORD *)(v1 + 216) = v6;
        }
        if ( v6 )
        {
          v26 = 0;
          **(_DWORD **)(v1 + 200) = v2;
          v8 = 0LL;
          v28 = 0LL;
          v9 = v1 + 184;
          v23 = 0LL;
          while ( 1 )
          {
            v10 = v8 + *(_QWORD *)(v1 + 88);
            v11 = *(unsigned __int8 *)(v10 + 4);
            v14 = (void *)sub_1C002C070(v9, *(unsigned __int8 *)(v10 + 4));
            if ( !v14 )
              break;
            v15 = *(_DWORD *)(v24 + 24) + 2048;
            v16 = IoCreateDevice(*(PDRIVER_OBJECT *)v24, v15, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
            if ( v16 < 0 )
            {
              sub_1C0019C38();
              ExFreePoolWithTag(v14, 0);
              goto LABEL_21;
            }
            v17 = *((_QWORD *)DeviceObject + 8);
            ObfReferenceObject(DeviceObject);
            *((_BYTE *)DeviceObject + 76) = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
            sub_1C00104C0((__m128 *)v17, 0, v15);
            v18 = v26;
            *(_OWORD *)v17 = *(_OWORD *)a1;
            *(_QWORD *)(v17 + 16) = *(_QWORD *)(a1 + 16);
            *(_BYTE *)(v17 + 24) = 1;
            *(_DWORD *)(v17 + 28) = 1164207176;
            *(_DWORD *)(v17 + 40) = v11;
            *(_DWORD *)(v17 + 44) = v26;
            *(_QWORD *)(v17 + 80) = DeviceObject;
            *(_DWORD *)(v17 + 36) = 1;
            *(_QWORD *)(v17 + 96) = a1;
            *(_QWORD *)(v17 + 152) = MmBadPointer;
            *(_QWORD *)(v17 + 88) = v14;
            *(_DWORD *)(v17 + 108) = 1;
            *(_DWORD *)(v17 + 104) = *(_DWORD *)(v1 + 288);
            v20 = 0;
            if ( *(_WORD *)v10 == 1 )
            {
              v19 = *(_WORD *)(v10 + 2);
              if ( (unsigned __int16)(v19 - 1) <= 1u || (unsigned __int16)(v19 - 6) <= 1u )
                v20 = 1;
            }
            *(_BYTE *)(v17 + 288) = v20;
            *(_BYTE *)(v17 + 289) = 0;
            IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v17 + 48), 0x43646948u, 0, 0, 0x20u);
            KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 120));
            v9 = v1 + 184;
            *(_QWORD *)(v17 + 128) = 0LL;
            *(_DWORD *)(v17 + 136) = 0;
            *(_QWORD *)(v17 + 368) = 864000000000LL;
            ++v26;
            *(_QWORD *)(*(_QWORD *)(v1 + 200) + v23 + 8) = DeviceObject;
            v21 = *(_QWORD *)(v1 + 216);
            v8 = v28 + 40;
            v28 += 40LL;
            *(_QWORD *)(v23 + v21) = v17;
            v12 = v23 + 8;
            v23 += 8LL;
            *((_DWORD *)DeviceObject + 12) |= 0x2000u;
            *((_DWORD *)DeviceObject + 12) |= 0x10u;
            *((_DWORD *)DeviceObject + 12) &= ~0x80u;
            if ( v18 + 1 >= (unsigned int)v2 )
              goto LABEL_21;
          }
          v16 = -1073741801;
LABEL_21:
          sub_1C000C730(v1, v12, v9, v13);
          if ( v16 >= 0 )
            goto LABEL_22;
          ExFreePoolWithTag(*(PVOID *)(v1 + 216), 0);
          *(_QWORD *)(v1 + 216) = MmBadPointer;
        }
        else
        {
          v16 = -1073741801;
        }
        ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
        *(_QWORD *)(v1 + 200) = MmBadPointer;
      }
      else
      {
        v16 = -1073741801;
      }
    }
    else
    {
      sub_1C0019FF0();
      v16 = -1073741438;
    }
LABEL_22:
    sub_1C002C164(**(_QWORD **)(v1 + 8));
    return (unsigned int)v16;
  }
  return 3221225858LL;
}
