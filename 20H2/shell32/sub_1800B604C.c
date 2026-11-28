/*
 * XREFs of sub_1800B604C @ 0x1800B604C
 * Callers:
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 * Callees:
 *     sub_1800B60E0 @ 0x1800B60E0 (sub_1800B60E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B604C(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v7; // ebx
  int v8; // ebx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF

  result = sub_1800B60E0();
  si128 = _mm_load_si128((const __m128i *)&xmmword_180609A40);
  v7 = a3 - 5;
  if ( !v7 )
    return (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 880) + 1048LL))(
             *(_QWORD *)(a1 + 880),
             &si128);
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 2 )
      return (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 880) + 1048LL))(
               *(_QWORD *)(a1 + 880),
               &si128);
  }
  if ( a2 != 6 )
    return (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 880) + 1048LL))(
             *(_QWORD *)(a1 + 880),
             &si128);
  return result;
}
