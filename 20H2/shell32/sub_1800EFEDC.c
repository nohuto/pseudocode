/*
 * XREFs of sub_1800EFEDC @ 0x1800EFEDC
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EFEDC(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, _QWORD *a5)
{
  unsigned int v6; // esi
  HRESULT v9; // ebx
  void *v10; // rcx
  void *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  v6 = a4;
  *a5 = 0LL;
  v9 = SHCoCreateInstance_0(0LL, &stru_1805FDB78, 0LL, &stru_1805FDB88, &v12);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v12 + 40LL))(
           v12,
           a1,
           a2,
           v6,
           a3);
    if ( v9 >= 0 )
    {
      v10 = v12;
      *a5 = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
