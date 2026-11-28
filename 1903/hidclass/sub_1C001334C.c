/*
 * XREFs of sub_1C001334C @ 0x1C001334C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C001334C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  __int64 v6; // rbx
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+60h] [rbp-18h] BYREF
  int v10; // [rsp+68h] [rbp-10h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = qword_1C00253A8;
  v9 = -1073741735;
  v10 = 1;
  if ( (*((_DWORD *)off_1C0024008 + 11) & 1) != 0 && *((_BYTE *)off_1C0024008 + 41) >= 2u )
    qword_1C0025380(*((_QWORD *)off_1C0024008 + 3), 43LL, &unk_1C001E300, 10LL, &v10, 4LL, va, 4LL, &v9, 4LL, 0LL);
  LOWORD(v8) = 10;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, int *, __int64, char *, __int64, int *, __int64, _QWORD))WppAutoLogTrace)(
           v6,
           2LL,
           1LL,
           &unk_1C001E300,
           v8,
           &v10,
           4LL,
           va,
           4LL,
           &v9,
           4LL,
           0LL);
}
