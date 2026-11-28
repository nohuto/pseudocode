/*
 * XREFs of sub_1805642D4 @ 0x1805642D4
 * Callers:
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180344030 @ 0x180344030 (sub_180344030.c)
 *     sub_1805645AC @ 0x1805645AC (sub_1805645AC.c)
 */

__int64 __fastcall sub_1805642D4(__int64 a1, LPWSTR *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  v5 = CoCreateInstance(&stru_180635970, 0LL, 1u, &stru_180635980, &ppv);
  if ( v5 >= 0 )
  {
    v5 = sub_1805645AC(a1, v4, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
      if ( v5 >= 0 )
      {
        v5 = sub_180344030(v7, (__int64)ppv, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
