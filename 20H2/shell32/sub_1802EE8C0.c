/*
 * XREFs of sub_1802EE8C0 @ 0x1802EE8C0
 * Callers:
 *     sub_1802EECB0 @ 0x1802EECB0 (sub_1802EECB0.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EE8C0(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805B8C30;
  *(_QWORD *)(a1 + 16) = off_1805B8D18;
  *(_QWORD *)(a1 + 24) = off_1805B8E38;
  *(_QWORD *)(a1 + 32) = off_1805B8A18;
  *(_QWORD *)(a1 + 56) = off_1805B8A50;
  *(_QWORD *)(a1 + 64) = off_1805B8A80;
  *(_QWORD *)(a1 + 72) = off_1805B8B38;
  *(_QWORD *)(a1 + 328) = off_1805B8BF0;
  *(_DWORD *)(a1 + 196) = 1000;
  *(_DWORD *)(a1 + 352) = 1;
  CoTaskMemFree(*(LPVOID *)(a1 + 344));
  sub_1800C67B8((HWND *)(a1 + 336));
  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 368) + 16LL))(*(_QWORD *)(a1 + 368));
  }
  return sub_18002C780(a1);
}
