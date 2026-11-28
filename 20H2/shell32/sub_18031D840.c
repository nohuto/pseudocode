/*
 * XREFs of sub_18031D840 @ 0x18031D840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031EF6C @ 0x18031EF6C (sub_18031EF6C.c)
 */

__int64 __fastcall sub_18031D840(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL) + 24LL))(*(_QWORD *)(a1 + 112) + 16LL);
  if ( (int)result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    sub_1800B6DA8((_QWORD *)(a1 + 88), 0LL);
    return sub_18031EF6C(a2, v8, a1 + 88);
  }
  return result;
}
