/*
 * XREFs of sub_180007010 @ 0x180007010
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 * Callees:
 *     sub_180015B98 @ 0x180015B98 (sub_180015B98.c)
 *     sub_180015CC8 @ 0x180015CC8 (sub_180015CC8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180007010(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64); // rcx
  __int64 (__fastcall *v14)(void *, __int64); // rax
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  v8 = sub_180015CC8(a3);
  v9 = 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    v15 = v10;
  }
  else
  {
    v15 = 1;
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_1805F94A0,
           &stru_1805F66B8,
           &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v16 + 32LL))(
        v16,
        17760256LL,
        L"Treatment",
        &v15);
      sub_180015B98(a3);
    }
    sub_1800E2310(&v16);
    v10 = v15;
  }
  if ( v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = a1 + 8LL * v10;
  if ( !*(_QWORD *)(v11 + 8) )
  {
    v14 = (__int64 (__fastcall *)(void *, __int64))qword_1805B0010[v10];
    if ( v14 )
    {
      v9 = v14(&unk_1805F3AB8, v11 + 8);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = v15;
    }
  }
  v12 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 8LL * v10 + 8);
  if ( v12 )
    return (unsigned int)(**v12)(v12, &unk_1805F3AB8, a4);
  return (unsigned int)v9;
}
