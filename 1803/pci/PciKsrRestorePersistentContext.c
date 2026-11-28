/*
 * XREFs of PciKsrRestorePersistentContext @ 0x1C005B55C
 * Callers:
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  struct _MDL *PoolWithTag; // rax
  struct _MDL *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  char v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)KsrClaimPersistedMemory(&GUID_PCI_KSR_CONTEXT, a1, &v12, 1LL, 1, &v11) >= 0 )
  {
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag(NonPagedPoolNx, 8 * (unsigned int)(v12 >> 40) + 48, 0x4B696350u);
    v2 = PoolWithTag;
    if ( PoolWithTag )
    {
      v3 = v12;
      PoolWithTag->Next = 0LL;
      v4 = 0;
      PoolWithTag->StartVa = 0LL;
      PoolWithTag->ByteOffset = 0;
      v5 = (v3 >> 28) & 0xFFFFFF000LL;
      PoolWithTag->ByteCount = v5;
      PoolWithTag->MdlFlags = 2;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v5 + 4095) >> 12) + 6);
      v6 = v12;
      if ( (v12 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v7 = 0LL;
        do
        {
          ++v4;
          *((_QWORD *)&v2[1].Next + v7) = v7 + (v6 & 0xFFFFFFFFFFLL);
          v6 = v12;
          v7 = v4;
        }
        while ( v4 < v12 >> 40 );
      }
      v8 = MmMapLockedPagesSpecifyCache(v2, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v8 )
      {
        v9 = (__int64)(v8 + 3);
        v10 = v8[2];
        PciKsrData = v9;
        PciKsrDataCount = v10;
      }
      ExFreePoolWithTag(v2, 0);
    }
  }
}
