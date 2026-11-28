/*
 * XREFs of sub_1803A86EC @ 0x1803A86EC
 * Callers:
 *     sub_1803A9340 @ 0x1803A9340 (sub_1803A9340.c)
 *     sub_1803A956C @ 0x1803A956C (sub_1803A956C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A86EC(__int64 a1, const IID *a2, unsigned int *a3, int a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rax
  HRESULT v9; // eax
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), a2, &stru_18060E720, &ppvOut) >= 0
    || (v7 = CoCreateInstance(a2, 0LL, 1u, &stru_18060E720, &ppvOut), v7 >= 0) )
  {
    v8 = *(_QWORD *)ppvOut;
    if ( a4 )
      v9 = (*(__int64 (__fastcall **)(void *, unsigned int *))(v8 + 24))(ppvOut, a3);
    else
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD))(v8 + 32))(ppvOut, *a3);
    v7 = v9;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (v7 >> 31) & 0xB;
}
