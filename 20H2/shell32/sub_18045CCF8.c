/*
 * XREFs of sub_18045CCF8 @ 0x18045CCF8
 * Callers:
 *     sub_18045D078 @ 0x18045D078 (sub_18045D078.c)
 *     sub_18045D11C @ 0x18045D11C (sub_18045D11C.c)
 *     sub_1804608D8 @ 0x1804608D8 (sub_1804608D8.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_180292464 @ 0x180292464 (sub_180292464.c)
 */

__int64 __fastcall sub_18045CCF8(__int64 a1, void **a2)
{
  int v4; // ebx
  int v5; // edi
  void *v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_18060F0D0, &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( v4 >= 0 )
      *a2 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 >= 0 )
      return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 24LL))(a1, &v7);
  if ( v4 < 0 )
  {
LABEL_15:
    sub_180006ADC(a2);
    return (unsigned int)v4;
  }
  if ( !sub_180292464(a2, (int)v7) )
  {
    v4 = -2147024882;
    goto LABEL_15;
  }
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= (int)v7 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, (unsigned int)v5, v9);
    if ( v4 >= 0 )
      v4 = sub_180292408((__int64 *)a2, v9, 0LL);
    ++v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
    goto LABEL_15;
  return (unsigned int)v4;
}
