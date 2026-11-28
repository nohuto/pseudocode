/*
 * XREFs of inflate_blocks_reset @ 0x18018C658
 * Callers:
 *     inflate @ 0x180189A58 (inflate.c)
 *     inflateReset @ 0x180189FA0 (inflateReset.c)
 *     inflate_blocks_free @ 0x18018C508 (inflate_blocks_free.c)
 *     inflate_blocks_new @ 0x18018C564 (inflate_blocks_new.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall inflate_blocks_reset(int *a1, __int64 a2, _DWORD *a3))(_QWORD, _QWORD, _QWORD)
{
  int v5; // eax
  __int64 v6; // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  if ( a3 )
    *a3 = a1[26];
  v5 = *a1;
  if ( *a1 == 4 || v5 == 5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *((_QWORD *)a1 + 2));
    v5 = *a1;
  }
  if ( v5 == 6 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *((_QWORD *)a1 + 1));
  v6 = *((_QWORD *)a1 + 8);
  *a1 = 0;
  a1[11] = 0;
  a1[12] = 0;
  *((_QWORD *)a1 + 11) = v6;
  *((_QWORD *)a1 + 10) = v6;
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)a1 + 12);
  if ( result )
  {
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result(0LL, 0LL, 0LL);
    a1[26] = (int)result;
    *(_DWORD *)(a2 + 76) = (_DWORD)result;
  }
  return result;
}
