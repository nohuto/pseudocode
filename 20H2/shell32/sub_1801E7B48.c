/*
 * XREFs of sub_1801E7B48 @ 0x1801E7B48
 * Callers:
 *     sub_1801F4C80 @ 0x1801F4C80 (sub_1801F4C80.c)
 *     sub_180260014 @ 0x180260014 (sub_180260014.c)
 *     sub_1804FCFAC @ 0x1804FCFAC (sub_1804FCFAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 */

__int64 __fastcall sub_1801E7B48(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v5 = *a2 - 1;
  if ( v4 < 0 )
    goto LABEL_9;
  do
  {
    if ( v5 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v5, &v7);
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)sub_1801EB3C4(v7) )
        --*a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    --v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
LABEL_9:
    *a2 = 0;
  return (unsigned int)v4;
}
