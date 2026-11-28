/*
 * XREFs of sub_1802FF330 @ 0x1802FF330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300080 @ 0x180300080 (sub_180300080.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FF330(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  void *v14; // [rsp+20h] [rbp-258h]
  __int64 v15[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-238h] BYREF

  v15[0] = 0LL;
  v4 = a1 + 64;
  if ( (unsigned int)sub_18007C2F8(a1 + 64, (__int64)&xmmword_1805F61D8) )
  {
    v8 = sub_180019B04(
           (HMODULE)&_ImageBase,
           4256LL,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v14,
           a3);
LABEL_8:
    v9 = v8;
    goto LABEL_9;
  }
  v9 = sub_180300080(*(_QWORD *)(v7 - 8), v5, v15);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64))(*(_QWORD *)v15[0] + 136LL))(
           v15[0],
           v4,
           v16,
           260LL);
    if ( v9 >= 0 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v16[v12] );
      v8 = sub_180062A10(v11, v10, v16, v12, (__int64)v14, (char **)a3);
      goto LABEL_8;
    }
  }
LABEL_9:
  sub_1800E2310(v15);
  return (unsigned int)v9;
}
