/*
 * XREFs of sub_1800B01D8 @ 0x1800B01D8
 * Callers:
 *     sub_1800836C4 @ 0x1800836C4 (sub_1800836C4.c)
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 *     sub_1800B04EC @ 0x1800B04EC (sub_1800B04EC.c)
 *     sub_1800C4180 @ 0x1800C4180 (sub_1800C4180.c)
 *     sub_1800CEBA8 @ 0x1800CEBA8 (sub_1800CEBA8.c)
 *     sub_1800CEC80 @ 0x1800CEC80 (sub_1800CEC80.c)
 *     sub_18023DD48 @ 0x18023DD48 (sub_18023DD48.c)
 *     sub_18023DE00 @ 0x18023DE00 (sub_18023DE00.c)
 *     sub_1802921C8 @ 0x1802921C8 (sub_1802921C8.c)
 *     sub_18048F4A8 @ 0x18048F4A8 (sub_18048F4A8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_1800B01D8(__int64 a1, __int64 a2, void (__fastcall *a3)(char *, _QWORD, __int64), __int64 a4)
{
  __int64 i; // rsi
  void *v8; // rcx
  HLOCAL result; // rax
  __int64 v10; // rax
  char *v11; // rdi
  char *v12; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(char **)(v10 + 8 * i);
    if ( v11 )
    {
      do
      {
        if ( a3 )
          a3(&v11[*(unsigned int *)(a1 + 28)], *(unsigned int *)(a1 + 24), a4);
        v12 = v11;
        v11 = *(char **)v11;
        LocalFree(v12);
      }
      while ( v11 );
      v10 = *(_QWORD *)(a1 + 16);
    }
    *(_QWORD *)(v10 + 8 * i) = 0LL;
  }
  v8 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  result = LocalFree(v8);
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
