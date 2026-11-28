/*
 * XREFs of sub_1804AF04C @ 0x1804AF04C
 * Callers:
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804AF04C(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v7 = 0LL;
  v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152))(*(_QWORD *)(a1 + 152), &unk_1805F75A8, &v7);
  if ( v4 >= 0 )
  {
    v5 = (_BYTE)v2 && *(_BYTE *)(a1 + 700) ? 0LL : 0xFFFFFFFFLL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, 2LL, v5);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_180600090, &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, v2);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
