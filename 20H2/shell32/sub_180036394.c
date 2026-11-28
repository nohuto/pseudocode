/*
 * XREFs of sub_180036394 @ 0x180036394
 * Callers:
 *     sub_180033D80 @ 0x180033D80 (sub_180033D80.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180036394()
{
  unsigned int v0; // edi
  int *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  int CachedImageIndexW; // eax
  __int64 i; // rsi
  __int64 v6; // rax
  int v8[136]; // [rsp+20h] [rbp-238h] BYREF

  v0 = 0;
  v1 = &dword_1806D5874;
  do
  {
    memset(v8, 0, sizeof(v8));
    if ( (int)sub_180036C10((unsigned int)*(v1 - 1), v8) < 0 )
      CachedImageIndexW = -1;
    else
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v8[6], v8[5], 0);
    *v1 = CachedImageIndexW;
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v6 = Global_WindowsStorage_Untyped_rgshil(v3, v2);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v6) + 40LL))(
        *(_QWORD *)(i + v6),
        (unsigned int)*v1,
        (unsigned int)v1[1]);
    }
    ++v0;
    v1 += 4;
  }
  while ( v0 < 4 );
  return 0LL;
}
