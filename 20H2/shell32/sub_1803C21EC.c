/*
 * XREFs of sub_1803C21EC @ 0x1803C21EC
 * Callers:
 *     sub_1803C2330 @ 0x1803C2330 (sub_1803C2330.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C5740 @ 0x1803C5740 (sub_1803C5740.c)
 */

__int64 (__fastcall **__fastcall sub_1803C21EC(__int64 a1))()
{
  __int64 v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805C0F70;
  *(_QWORD *)(a1 + 32) = off_1805C0FA0;
  *(_QWORD *)(a1 + 40) = off_1805C0F28;
  *(_QWORD *)(a1 + 48) = off_1805C0F48;
  *(_QWORD *)(a1 + 56) = off_1805C0D40;
  *(_QWORD *)(a1 + 64) = off_1805C0D70;
  *(_QWORD *)(a1 + 72) = off_1805C0CD8;
  *(_QWORD *)(a1 + 80) = off_1805C0D10;
  *(_QWORD *)(a1 + 88) = off_1805C0CB8;
  sub_1803C5740();
  sub_180017FC4((void **)(a1 + 152));
  v2 = *(_QWORD *)(a1 + 160);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)(a1 + 168) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  sub_18001888C(a1 + 192);
  if ( *(_QWORD *)(a1 + 152) )
    sub_180017FC4((void **)(a1 + 152));
  result = off_18058B2E8;
  *(_QWORD *)a1 = off_18058B2E8;
  return result;
}
