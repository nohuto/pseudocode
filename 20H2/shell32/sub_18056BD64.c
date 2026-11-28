/*
 * XREFs of sub_18056BD64 @ 0x18056BD64
 * Callers:
 *     sub_18056BE00 @ 0x18056BE00 (sub_18056BE00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18056BD64(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805955B8;
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
