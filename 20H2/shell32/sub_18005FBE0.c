/*
 * XREFs of sub_18005FBE0 @ 0x18005FBE0
 * Callers:
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_1801F654C @ 0x1801F654C (sub_1801F654C.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_1802003CC @ 0x1802003CC (sub_1802003CC.c)
 * Callees:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

__int64 __fastcall sub_18005FBE0(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v4; // rsi
  int v5; // edx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v4 = (_QWORD *)(a1 + 1056);
    if ( !*(_QWORD *)(a1 + 1056) )
    {
      v5 = -2147483647;
      goto LABEL_4;
    }
  }
  else
  {
    v4 = (_QWORD *)(a1 + 1048);
    if ( !*(_QWORD *)(a1 + 1048) )
    {
      v5 = 1;
LABEL_4:
      v6 = sub_18005FC84(a1, v5, 0, (unsigned int)&stru_1805F5500, (__int64)v4);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
  }
  v6 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v4)(*v4, &stru_1805F5500, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_1801EAE10(v8, &v9);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805F5500, a3);
      if ( v6 >= 0 )
        v6 = v9 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
