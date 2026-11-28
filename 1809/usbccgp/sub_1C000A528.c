/*
 * XREFs of sub_1C000A528 @ 0x1C000A528
 * Callers:
 *     sub_1C0009E20 @ 0x1C0009E20 (sub_1C0009E20.c)
 * Callees:
 *     sub_1C000A610 @ 0x1C000A610 (sub_1C000A610.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C000A528(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  void *v3; // rdi
  __int64 v5; // rbp
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // r14d
  PVOID PoolWithTag; // rax
  int v10; // eax
  int v11; // ebx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  if ( *(_WORD *)(v2 + 56) > 0x10u && RtlCompareMemory(*(const void **)(v2 + 64), L"\\Driver\\", 0x10uLL) == 16 )
  {
    v5 = *(_QWORD *)(v2 + 64) + 16LL;
    v6 = *(unsigned __int16 *)(v2 + 56) - 16;
    v7 = v6 + 24;
    v8 = v6 + 24;
    PoolWithTag = ExAllocatePoolWithTag(dword_1C001A1D8, v6 + 24, 0x43627355u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C000D000(PoolWithTag, 0LL, v8);
      sub_1C000CCC0(v3, v5, v6);
      v10 = sub_1C000A610(v3, v8);
      v11 = v10;
      if ( v10 < 0 )
      {
        if ( byte_1C001A220 )
          DbgPrintEx(0x4Du, 0, "RtlStringCchCatW failed with status 0x%x", v10);
      }
      else
      {
        v11 = 0;
      }
      if ( v11 < 0 )
      {
        ExFreePoolWithTag(v3, 0x43627355u);
        v3 = 0LL;
      }
    }
    else
    {
      v11 = -1073741670;
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "Couldnt allocate servicePath of size %d\n", v7);
    }
  }
  else
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "Unexpected Driver name, Drvobj 0x%p\n", (const void *)v2);
    v11 = -1073741595;
  }
  result = (unsigned int)v11;
  *a2 = v3;
  return result;
}
