/*
 * XREFs of sub_18003F640 @ 0x18003F640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003F640(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *(_QWORD *)(a1 + 56);
    }
    *(_QWORD *)(a1 + 56) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( !*(_QWORD *)(a1 + 64)
    && (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_1805F3F98, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &unk_1805F3E60, &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 131097LL, a1 + 64);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
