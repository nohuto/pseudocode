/*
 * XREFs of sub_1803A4E10 @ 0x1803A4E10
 * Callers:
 *     sub_1803A68D0 @ 0x1803A68D0 (sub_1803A68D0.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A4EE8 @ 0x1803A4EE8 (sub_1803A4EE8.c)
 */

__int64 __fastcall sub_1803A4E10(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805BF660;
  *(_QWORD *)(a1 + 16) = off_1805B5538;
  sub_180045640((_QWORD *)(a1 + 24));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = off_1805BF790;
  *(_QWORD *)(a1 + 8) = off_1805BF770;
  *(_QWORD *)(a1 + 16) = off_1805BF738;
  *(_QWORD *)(a1 + 24) = off_1805BF6F0;
  *(_QWORD *)(a1 + 64) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  LOBYTE(v2) = 1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = off_1805BF940;
  *(_QWORD *)(a1 + 8) = off_1805BFA58;
  *(_QWORD *)(a1 + 16) = off_1805BFA20;
  *(_QWORD *)(a1 + 24) = off_1805BF9D8;
  sub_1803A4EE8(a1 + 104, v2);
  *(_DWORD *)(a1 + 120) = 0;
  result = a1;
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
