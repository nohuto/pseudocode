/*
 * XREFs of sub_180340FA0 @ 0x180340FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803438BC @ 0x1803438BC (sub_1803438BC.c)
 *     sub_1803445A0 @ 0x1803445A0 (sub_1803445A0.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_18050F004 @ 0x18050F004 (sub_18050F004.c)
 */

__int64 __fastcall sub_180340FA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  bool v13; // sf
  __int64 v14; // rcx
  int v15; // eax
  int v16; // r10d
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF
  int v20; // [rsp+40h] [rbp-48h] BYREF

  v5 = a1 - 80;
  v9 = sub_180344BE4(a1 - 80, a3, &stru_1805F46A0, &v19);
  if ( v9 >= 0 )
  {
    v9 = sub_180344BE4(v5, a4, &stru_1805F46A0, &v18);
    if ( v9 < 0 )
    {
LABEL_13:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      return (unsigned int)v9;
    }
    v9 = sub_1803438BC(v10, v19, v18);
    if ( !(_WORD)v9 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v19 + 56LL))(
             v19,
             v18,
             a2 & 0x10000000,
             &v20);
      if ( v9 >= 0 )
      {
        v12 = v20;
        v13 = v20 < 0;
        if ( !v20 )
        {
          sub_1803445A0(v11, a4);
          v15 = sub_1803445A0(v14, a3);
          v12 = v15 - v16;
          v20 = v12;
          if ( !v12 )
          {
            v9 = sub_18050F004(a1 & -(__int64)(v5 != 0), a3, a4, a2);
            goto LABEL_12;
          }
          v13 = v12 < 0;
        }
        if ( v13 )
          v9 = 0xFFFF;
        else
          v9 = v12 > 0;
      }
    }
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    goto LABEL_13;
  }
  return (unsigned int)v9;
}
