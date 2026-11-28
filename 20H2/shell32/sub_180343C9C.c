/*
 * XREFs of sub_180343C9C @ 0x180343C9C
 * Callers:
 *     sub_180342BE0 @ 0x180342BE0 (sub_180342BE0.c)
 *     sub_180343370 @ 0x180343370 (sub_180343370.c)
 *     sub_180343530 @ 0x180343530 (sub_180343530.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180343C9C(__int64 a1)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v1 = SHGetItemFromObject(
           (IUnknown *)((*(_QWORD *)(a1 + 48) + 80LL) & -(__int64)(*(_QWORD *)(a1 + 48) != 0LL)),
           &stru_1805F46A0,
           &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F4668,
             &stru_180605F50,
             v2);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 72LL))(*v2, a1 + 40);
        if ( v1 < 0
          || (v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 104LL))(*v2, a1 + 44), v1 < 0) )
        {
          sub_1800444F8(v2);
        }
        else
        {
          (*(void (__fastcall **)(void *, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            &unk_1805F4668,
            &qword_18060F6C8,
            a1 + 56);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
