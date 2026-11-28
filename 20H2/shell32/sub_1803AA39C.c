/*
 * XREFs of sub_1803AA39C @ 0x1803AA39C
 * Callers:
 *     sub_1803AAFF0 @ 0x1803AAFF0 (sub_1803AAFF0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803AA39C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805BFBC8;
  *(_QWORD *)(a1 + 8) = off_1805BFB98;
  *(_QWORD *)(a1 + 16) = off_1805BFB48;
  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803AB680, 0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 96LL))(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 56));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
    CoTaskMemFree(*(LPVOID *)(a1 + 56));
  }
  v3 = *(void **)(a1 + 32);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
