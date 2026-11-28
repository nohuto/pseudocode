/*
 * XREFs of sub_18024F7AC @ 0x18024F7AC
 * Callers:
 *     sub_1802500C0 @ 0x1802500C0 (sub_1802500C0.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024F7AC(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rcx

  *(_QWORD *)a1 = off_1805B4380;
  *(_QWORD *)(a1 + 8) = off_1805B4348;
  sub_180071A98((__int64 *)(a1 + 24));
  result = sub_180017FC4((void **)(a1 + 32));
  v3 = *(void **)(a1 + 40);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_DWORD *)(a1 + 48) )
    {
      do
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < *(_DWORD *)(a1 + 48) );
      v3 = *(void **)(a1 + 40);
    }
    result = (__int64)LocalFree(v3);
  }
  if ( *(_QWORD *)(a1 + 32) )
    return sub_180017FC4((void **)(a1 + 32));
  return result;
}
