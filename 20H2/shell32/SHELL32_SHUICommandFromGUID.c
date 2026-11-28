/*
 * XREFs of SHELL32_SHUICommandFromGUID @ 0x180267900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180104C44 @ 0x180104C44 (sub_180104C44.c)
 *     sub_180104F18 @ 0x180104F18 (sub_180104F18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180262220 @ 0x180262220 (sub_180262220.c)
 *     sub_1803CFCF4 @ 0x1803CFCF4 (sub_1803CFCF4.c)
 */

__int64 __fastcall SHELL32_SHUICommandFromGUID(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  int v10; // eax
  void *v11; // rcx
  void *v13; // [rsp+20h] [rbp-38h] BYREF
  void *v14; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = sub_180104F18(a1);
  if ( v5 )
  {
    v9 = sub_180104C44(0, (__int64)v5, v8, &v13);
    if ( v9 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v13)(v13, a2, a3);
      v11 = v13;
      v9 = v10;
LABEL_8:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v9 = sub_180262220(v7, v6, &v14);
    if ( v9 >= 0 )
    {
      v9 = sub_1803CFCF4(v14, &v13);
      if ( v9 >= 0 )
      {
        v9 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v13)(v13, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v11 = v14;
      goto LABEL_8;
    }
  }
  return (unsigned int)v9;
}
