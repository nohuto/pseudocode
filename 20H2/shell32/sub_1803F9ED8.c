/*
 * XREFs of sub_1803F9ED8 @ 0x1803F9ED8
 * Callers:
 *     sub_1803F9E04 @ 0x1803F9E04 (sub_1803F9E04.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F4640 @ 0x1803F4640 (sub_1803F4640.c)
 */

__int64 __fastcall sub_1803F9ED8(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 16);
  sub_1803F4640(a1 + 16);
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805C4BA0;
  *(_QWORD *)(a1 + 8) = off_1805C4B80;
  *v1 = off_1805C4BE8;
  *(_QWORD *)(a1 + 24) = off_1805C4BC0;
  *(_QWORD *)(a1 + 32) = off_1805C4B18;
  *(_QWORD *)(a1 + 40) = off_1805C4AF0;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805C4B60;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C4B40;
  *v1 = off_1805C4C40;
  *(_QWORD *)(a1 + 24) = off_1805C4BC0;
  *(_QWORD *)(a1 + 32) = off_1805C4B18;
  *(_QWORD *)(a1 + 40) = off_1805C4AF0;
  return a1;
}
