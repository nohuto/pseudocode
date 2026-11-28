/*
 * XREFs of PciProcessInterruptDescriptor @ 0x1C0041C38
 * Callers:
 *     PciProcessStartResources @ 0x1C0041950 (PciProcessStartResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memmove @ 0x1C0012E00 (memmove.c)
 *     memset @ 0x1C00130C0 (memset.c)
 */

__int64 __fastcall PciProcessInterruptDescriptor(__int64 a1, char *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v5; // al
  __int64 v7; // rbp
  __int16 v8; // cx
  ULONGLONG v11; // rcx
  PVOID PoolWithTag; // rax
  void *v13; // rcx
  SIZE_T v14; // r13
  PVOID v15; // rax
  PVOID v16; // r12
  __int64 v17; // [rsp+20h] [rbp-68h] BYREF
  int v18; // [rsp+28h] [rbp-60h]

  v5 = 0;
  v7 = a4;
  v8 = *(_WORD *)(a3 + 2);
  v17 = 0LL;
  v18 = 0;
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)a5 = 1;
    if ( *(_DWORD *)(a3 + 8) <= 0xFFu )
      v5 = *(_BYTE *)(a3 + 8);
    *(_BYTE *)(a1 + 908) = v5;
    return 0LL;
  }
  if ( *(_DWORD *)a2 >= a4 + 1 )
  {
    if ( *(_DWORD *)&a2[88 * a4 + 8] != 3 )
      return 3221225485LL;
    if ( (v8 & 4) != 0 )
      *(_BYTE *)(a5 + 5) = 1;
    if ( *(_DWORD *)(a1 + 1040) == 2 )
    {
      *(_DWORD *)a5 = 2;
      v11 = *(unsigned __int8 *)(a3 + 6);
      *(_OWORD *)(a5 + 16) = *(_OWORD *)(a2 + 8);
      *(_OWORD *)(a5 + 32) = *(_OWORD *)(a2 + 24);
      *(_OWORD *)(a5 + 48) = *(_OWORD *)(a2 + 40);
      *(_OWORD *)(a5 + 64) = *(_OWORD *)(a2 + 56);
      *(_OWORD *)(a5 + 80) = *(_OWORD *)(a2 + 72);
      *(_QWORD *)(a5 + 96) = *((_QWORD *)a2 + 11);
      *(_BYTE *)(a5 + 8) = RtlFindMostSignificantBit(v11);
      return 0LL;
    }
    if ( *(_DWORD *)(a1 + 1040) != 3 )
      return 3221225485LL;
    if ( a4 < *(_DWORD *)a2 )
    {
      *(_DWORD *)a5 = 3;
      if ( a4 )
        goto LABEL_10;
      PoolWithTag = *(PVOID *)(a5 + 32);
      if ( !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 4LL * *(unsigned int *)(a1 + 1044), 0x42696350u);
        if ( !PoolWithTag )
          return 3221225626LL;
        *(_QWORD *)(a5 + 32) = PoolWithTag;
      }
      memset(PoolWithTag, 0, 4LL * *(unsigned int *)(a1 + 1044));
      v13 = *(void **)(a5 + 40);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0x42696350u);
        *(_QWORD *)(a5 + 40) = 0LL;
      }
      v14 = (unsigned int)(88 * *(_DWORD *)a2 + 8);
      v15 = ExAllocatePoolWithTag(NonPagedPoolNx, v14, 0x42696350u);
      v16 = v15;
      if ( v15 )
      {
        memmove(v15, a2, (unsigned int)v14);
        *(_QWORD *)(a5 + 40) = v16;
        PciReadDeviceConfig(a1, (unsigned __int8 *)&v17, *(unsigned __int8 *)(a1 + 57), 0xCu);
        *(_DWORD *)(a5 + 12) = HIDWORD(v17) & 0xFFFFFFF8;
        *(_BYTE *)(a5 + 8) = BYTE4(v17) & 7;
LABEL_10:
        *(_DWORD *)(a5 + 24) = v7 + 1;
        if ( (unsigned int)v7 < *(_DWORD *)(a1 + 1044) )
          *(_DWORD *)(*(_QWORD *)(a5 + 32) + 4 * v7) = v7;
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  return 3221225993LL;
}
