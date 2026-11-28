/*
 * XREFs of sub_1803A49F0 @ 0x1803A49F0
 * Callers:
 *     sub_1803A5FC0 @ 0x1803A5FC0 (sub_1803A5FC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A49AC @ 0x1803A49AC (sub_1803A49AC.c)
 */

__int64 __fastcall sub_1803A49F0(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF

  v11[0] = 0;
  v8 = 0LL;
  memset(a3, 0, 8LL * a2);
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 56LL))(a1, v11);
  if ( v9 < 0 )
    goto LABEL_8;
  do
  {
    if ( !v11[0] || (unsigned int)v8 >= a2 )
      break;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, (__int64)a3 + 8 * v8);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 64LL))(a1, v11);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
LABEL_8:
    sub_1803A49AC((HSTRING *)a3, *a4);
  else
    *a4 = v8;
  return (unsigned int)v9;
}
