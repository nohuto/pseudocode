/*
 * XREFs of sub_1804FEB1C @ 0x1804FEB1C
 * Callers:
 *     sub_1804FD8B8 @ 0x1804FD8B8 (sub_1804FD8B8.c)
 *     sub_180501640 @ 0x180501640 (sub_180501640.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 *     sub_1804FDFC4 @ 0x1804FDFC4 (sub_1804FDFC4.c)
 *     sub_1804FECD4 @ 0x1804FECD4 (sub_1804FECD4.c)
 */

__int64 __fastcall sub_1804FEB1C(__int64 a1)
{
  int v1; // ebx
  int v3; // ebp
  int v4; // eax
  BOOL v5; // edi
  unsigned int i; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v3 = sub_1804FDFC4(a1, 2);
  v4 = sub_1804FDFC4(a1, 3);
  v5 = v4;
  if ( v3 && v4 )
    return (unsigned int)v1;
  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v9);
  if ( v1 < 0 )
    return (unsigned int)v1;
  for ( i = 0; (!v3 || !v5) && i < v9; ++i )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, i, &v8) < 0 )
      continue;
    if ( sub_1801EB3C4() )
    {
      if ( v3 )
        goto LABEL_13;
      v1 = sub_1804FECD4(a1, 2LL, i);
      if ( v1 >= 0 )
      {
        v3 = 1;
LABEL_13:
        if ( v1 >= 0 && !v5 )
        {
          v1 = sub_1804FECD4(a1, 3LL, i);
          v5 = v1 >= 0;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v1 >= 0 && (!v3 || !v5) )
    return (unsigned int)-2147467259;
  return (unsigned int)v1;
}
