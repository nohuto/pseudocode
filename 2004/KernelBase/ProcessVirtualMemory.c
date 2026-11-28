/*
 * XREFs of ProcessVirtualMemory @ 0x180101528
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x180101360 (OfferVirtualMemoryInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x180092453 (__chkstk_1.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall ProcessVirtualMemory(char *a1, __int64 a2, int a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  unsigned __int64 v5; // rdi
  char *v8; // rbx
  __int64 v9; // rdx
  void **v10; // r14
  char *v11; // rax
  int v12; // esp
  NTSTATUS VirtualMemory; // esi
  void **i; // rsi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-1058h]
  void *VirtualMemoryInformation[512]; // [rsp+30h] [rbp-1048h] BYREF

  v4 = 0;
  v5 = (unsigned __int64)&a1[a2];
  v8 = a1;
  if ( a1 >= &a1[a2] )
  {
LABEL_17:
    *a4 = v4;
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = (unsigned int)Size;
      v10 = VirtualMemoryInformation;
      v11 = (char *)v5;
      if ( v5 >= (unsigned __int64)&v8[(_DWORD)Size << 8] )
        v11 = &v8[(_DWORD)Size << 8];
      while ( v8 < v11 )
      {
        *v10 = v8;
        v8 += v9;
        v10 += 2;
      }
      Length = ((_DWORD)v10 - (v12 + 48)) & 0xFFFFFFF0;
      VirtualMemory = NtQueryVirtualMemory(
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        0LL,
                        MemoryWorkingSetExInformation,
                        VirtualMemoryInformation,
                        Length,
                        0LL);
      if ( VirtualMemory < 0 )
        break;
      for ( i = VirtualMemoryInformation; i < v10; i += 2 )
      {
        v15 = (unsigned __int64)i[1];
        if ( (v15 & 1) != 0 || ((unsigned __int64)i[1] & 0xC00000) == 0x400000 )
        {
          v16 = v15 >> 24;
          if ( (v16 & 7) > v4 )
            v4 = v16 & 7;
          if ( a3 )
            memset_0(*i, 0, (unsigned int)Size);
        }
      }
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_17;
    }
    if ( a3 )
      memset_0(VirtualMemoryInformation[0], 0, v5 - (unsigned __int64)VirtualMemoryInformation[0]);
  }
  return (unsigned int)VirtualMemory;
}
