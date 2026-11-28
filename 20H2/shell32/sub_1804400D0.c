/*
 * XREFs of sub_1804400D0 @ 0x1804400D0
 * Callers:
 *     sub_18043FD94 @ 0x18043FD94 (sub_18043FD94.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804400D0(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_180045640((_QWORD *)(a1 + 8));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805C79C8;
  *v1 = off_1805C7980;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &off_1805C7DA8;
  *v1 = off_1805C7980;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
