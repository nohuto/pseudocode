/*
 * XREFs of sub_180482068 @ 0x180482068
 * Callers:
 *     sub_1803415E0 @ 0x1803415E0 (sub_1803415E0.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180482068(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r9d

  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 168LL))(a1, 0LL)
    && (unsigned int)sub_18007C2F8((__int64)&unk_180602840, a4) )
  {
    *(_WORD *)a5 = v8 + 19;
    *(_DWORD *)(a5 + 8) = 1;
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 160LL))(a1, a3, a4, a5);
  }
  return v8;
}
