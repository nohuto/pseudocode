/*
 * XREFs of sub_18001888C @ 0x18001888C
 * Callers:
 *     sub_180018854 @ 0x180018854 (sub_180018854.c)
 *     sub_180278B24 @ 0x180278B24 (sub_180278B24.c)
 *     sub_180278CF4 @ 0x180278CF4 (sub_180278CF4.c)
 *     sub_180278DAC @ 0x180278DAC (sub_180278DAC.c)
 *     sub_1803C21EC @ 0x1803C21EC (sub_1803C21EC.c)
 * Callees:
 *     sub_180018854 @ 0x180018854 (sub_180018854.c)
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180279348 @ 0x180279348 (sub_180279348.c)
 */

__int64 __fastcall sub_18001888C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v4 = a1 + 40;
  v5 = 0LL;
  while ( (unsigned int)sub_180018930(&v4) )
    sub_180279348(&v4);
  v4 = a1 + 32;
  v5 = 0LL;
  while ( 1 )
  {
    result = sub_180018930(&v4);
    if ( !(_DWORD)result )
      break;
    sub_180018854();
  }
  return result;
}
