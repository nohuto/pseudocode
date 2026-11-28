/*
 * XREFs of sub_180202B80 @ 0x180202B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180202B80(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48))(*(_QWORD *)(a1 + 48), &unk_180604230, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 136LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
