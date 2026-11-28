/*
 * XREFs of sub_1C000586C @ 0x1C000586C
 * Callers:
 *     sub_1C0041364 @ 0x1C0041364 (sub_1C0041364.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C000586C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, const char *a7, ...)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  int v15; // [rsp+20h] [rbp-48h]
  va_list va; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = a7;
  v8 = -1LL;
  if ( (*((_DWORD *)off_1C0034008 + 11) & 0x10) != 0 && *((_BYTE *)off_1C0034008 + 41) >= 4u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a7[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a7;
    if ( !a7 )
      v14 = "NULL";
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 3),
      43LL,
      &unk_1C0029B68,
      32LL,
      "GUID_DSD_PORT_DMA_PROPERTIES",
      29LL,
      v14,
      v13,
      va,
      4LL,
      0LL);
  }
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v10 = v8 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a7 )
    v7 = "NULL";
  LOWORD(v15) = 32;
  return WppAutoLogTrace(a1, 4LL, 5LL, &unk_1C0029B68, v15, "GUID_DSD_PORT_DMA_PROPERTIES", 29LL, v7, v10, va, 4LL, 0LL);
}
