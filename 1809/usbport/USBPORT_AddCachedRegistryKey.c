/*
 * XREFs of USBPORT_AddCachedRegistryKey @ 0x1C0039530
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018828 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_AddCachedRegistryKey(
        __int64 a1,
        char a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        unsigned int NumberOfBytes)
{
  ULONG_PTR v6; // r12
  char v8; // bp
  size_t v9; // r15
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  unsigned int v12; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v14; // rbx
  void **v15; // rdi
  PVOID v16; // rax
  PVOID v17; // rbp
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v8 = a2;
  v9 = a4;
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v10 = -1;
  if ( (unsigned int)v9 < 0xFFFFFFD0 )
    v10 = v9 + 48;
  v11 = (unsigned int)v9 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
  if ( (unsigned int)(v9 + 48) < 0x30 )
    return v11;
  if ( !v10 )
    return (unsigned int)-1073741670;
  v12 = v10;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v10, 0x70627375u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, v12);
  v15 = (void **)(v14 + 8);
  if ( v14 != (_DWORD *)-32LL )
  {
    *v15 = 0LL;
    if ( NumberOfBytes )
    {
      v16 = ExAllocatePoolWithTag(NonPagedPoolNx, NumberOfBytes, 0x70627375u);
      v17 = v16;
      if ( v16 )
      {
        memset(v16, 0, NumberOfBytes);
        *v15 = v17;
      }
      v8 = a2;
    }
  }
  if ( !*v15 )
  {
    ExFreePoolWithTag(v14, 0x70627375u);
    return (unsigned int)-1073741670;
  }
  *v14 = 1130849650;
  *((_BYTE *)v14 + 24) = v8;
  v14[10] = v9;
  v14[7] = NumberOfBytes;
  memmove(*v15, Src, NumberOfBytes);
  memmove(v14 + 11, a3, v9);
  v18 = v14 + 2;
  v19 = *(_QWORD **)(v6 + 5248);
  if ( *v19 != v6 + 5240 )
    __fastfail(3u);
  *v18 = v6 + 5240;
  v18[1] = v19;
  *v19 = v18;
  *(_QWORD *)(v6 + 5248) = v18;
  return 0LL;
}
