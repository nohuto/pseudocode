/*
 * XREFs of sub_1C000B874 @ 0x1C000B874
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C000B9C8 @ 0x1C000B9C8 (sub_1C000B9C8.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

void __fastcall sub_1C000B874(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // ebp
  PVOID PoolWithTag; // rax
  void *v5; // rbx
  int v6; // [rsp+30h] [rbp-28h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  if ( (int)sub_1C0021E30(v1, L"EndpointPriorities", 0LL, 0LL, &v8, &NumberOfBytes, 0) >= 0 && v8 == 7 )
  {
    if ( (_DWORD)NumberOfBytes )
    {
      v3 = NumberOfBytes;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x43627355u);
      v5 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C000D000(PoolWithTag, 0LL, v3);
        LOBYTE(v6) = 0;
        if ( (int)sub_1C0021E30(v1, L"EndpointPriorities", v5, (unsigned int)NumberOfBytes, &v8, &NumberOfBytes, v6) >= 0
          && v8 == 7 )
        {
          if ( (_DWORD)NumberOfBytes )
            sub_1C000B9C8(a1, v5);
        }
        ExFreePoolWithTag(v5, 0x43627355u);
      }
    }
  }
}
