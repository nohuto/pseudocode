/*
 * XREFs of sub_180009AE4 @ 0x180009AE4
 * Callers:
 *     sub_1800098A4 @ 0x1800098A4 (sub_1800098A4.c)
 * Callees:
 *     sub_18000A7A8 @ 0x18000A7A8 (sub_18000A7A8.c)
 *     sub_18008AA28 @ 0x18008AA28 (sub_18008AA28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180009AE4(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  int (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, int *); // rdi
  unsigned int v8; // eax
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v2 = *a2;
  v5 = 0;
  v11 = 0;
  if ( (*(int (__fastcall **)(__int64 *, void *, int *))(v2 + 160))(a2, &unk_1805F65F0, &v11) >= 0
    && v11
    && (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(*a2 + 24))(
         a2,
         0LL,
         &unk_1805F6618,
         &stru_1805F6698,
         &v9) >= 0 )
  {
    if ( (int)sub_18008AA28(*(unsigned int *)(a1 + 60), &stru_1805F6608, &v10) >= 0 )
    {
      v12 = 1;
      v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v9 + 24LL);
      v8 = sub_18000A7A8();
      if ( v7(v9, v10, v8, 0LL, &v12) >= 0 )
      {
        LOBYTE(v5) = v12 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
