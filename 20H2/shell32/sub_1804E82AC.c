/*
 * XREFs of sub_1804E82AC @ 0x1804E82AC
 * Callers:
 *     sub_1804D8D4C @ 0x1804D8D4C (sub_1804D8D4C.c)
 *     sub_1804E7E5C @ 0x1804E7E5C (sub_1804E7E5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C2660 @ 0x1804C2660 (sub_1804C2660.c)
 */

__int64 __fastcall sub_1804E82AC(__int64 *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  void (*v4)(void); // rax
  void *v6; // [rsp+30h] [rbp-238h] BYREF
  int v7; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v8[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  v3 = *a1;
  if ( v3 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 8LL);
LABEL_7:
    v4();
    return (unsigned int)v2;
  }
  v2 = sub_1804C2660(0LL, &stru_180648A98, &v6);
  if ( v2 >= 0 )
  {
    v7 = 260;
    if ( (*(int (__fastcall **)(void *, _BYTE *, int *, __int64))(*(_QWORD *)v6 + 48LL))(v6, v8, &v7, 10LL) >= 0 )
      (*(void (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)v6 + 40LL))(v6, v8, 4LL);
    v2 = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))v6)(v6, &unk_180648A88, a1);
    v4 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    goto LABEL_7;
  }
  return (unsigned int)v2;
}
