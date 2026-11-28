/*
 * XREFs of sub_1C0026A00 @ 0x1C0026A00
 * Callers:
 *     sub_1C0041364 @ 0x1C0041364 (sub_1C0041364.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0026A00(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, const char *a7, ...)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v13; // rbx
  int v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+C8h] [rbp+40h] BYREF
  va_list va; // [rsp+C8h] [rbp+40h]
  va_list va1; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v16 = va_arg(va1, _QWORD);
  v7 = a7;
  v8 = -1LL;
  if ( (*((_DWORD *)off_1C0034008 + 11) & 0x10) != 0 && *((_BYTE *)off_1C0034008 + 41) >= 4u )
  {
    if ( a7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a7[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a7;
    if ( !a7 )
      v12 = "NULL";
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 3),
      43LL,
      &unk_1C0029B68,
      33LL,
      "GUID_DSD_PORT_DMA_PROPERTIES",
      29LL,
      v12,
      v11,
      (__int64 *)va,
      4LL,
      va1);
  }
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a7 )
    v7 = "NULL";
  LOWORD(v15) = 33;
  return WppAutoLogTrace(
           a1,
           4LL,
           5LL,
           &unk_1C0029B68,
           v15,
           "GUID_DSD_PORT_DMA_PROPERTIES",
           29LL,
           v7,
           v13,
           (__int64 *)va,
           4LL,
           va1);
}
