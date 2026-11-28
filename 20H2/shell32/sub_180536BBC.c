/*
 * XREFs of sub_180536BBC @ 0x180536BBC
 * Callers:
 *     sub_180535A60 @ 0x180535A60 (sub_180535A60.c)
 *     sub_1805360B0 @ 0x1805360B0 (sub_1805360B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180536BBC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 2LL);
  SetWindowPos(*(HWND *)(a1 + 48), 0LL, 0, 0, 0, 0, 0x96u);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, 0LL);
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, a1 + 136, 0LL);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 32) + 24LL))(a1 + 32, 0LL, 0LL);
  *(_DWORD *)(a1 + 232) &= ~1u;
  return result;
}
