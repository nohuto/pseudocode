/*
 * XREFs of sub_180224958 @ 0x180224958
 * Callers:
 *     sub_180003B44 @ 0x180003B44 (sub_180003B44.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180228040 @ 0x180228040 (sub_180228040.c)
 */

__int64 __fastcall sub_180224958(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rax
  int v8; // r10d
  int v9; // r11d
  char *v10; // rdx
  __int64 v11; // rbx
  char v13[256]; // [rsp+20h] [rbp-118h] BYREF

  v7 = sub_180228040(a5, a2, a3);
  if ( v7 )
  {
    v10 = *(char **)(v7 + 8);
    v11 = *(_QWORD *)(v7 + 16);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( (v9 & 0x800000) != 0 )
        v11 = a6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                              + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    }
    if ( !v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                              + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    v8 = sub_180056860(v13, 128LL, *(const char **)(v7 + 8), a6);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                              + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    }
  }
  return (unsigned int)v8;
}
