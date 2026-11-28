/*
 * XREFs of sub_1803C3600 @ 0x1803C3600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 */

__int64 __fastcall sub_1803C3600(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_1803C47B0(a1 + 24, a2, &unk_1805F77A0, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
