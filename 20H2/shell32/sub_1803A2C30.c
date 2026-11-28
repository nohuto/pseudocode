/*
 * XREFs of sub_1803A2C30 @ 0x1803A2C30
 * Callers:
 *     sub_1803A03E0 @ 0x1803A03E0 (sub_1803A03E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039FBE0 @ 0x18039FBE0 (sub_18039FBE0.c)
 *     sub_1803A1034 @ 0x1803A1034 (sub_1803A1034.c)
 *     sub_1803A2AC4 @ 0x1803A2AC4 (sub_1803A2AC4.c)
 */

__int64 __fastcall sub_1803A2C30(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &unk_180639160, &v8) >= 0 )
  {
    if ( !(unsigned int)sub_1803A1034(v8, a1, a2) )
    {
      v5 = sub_18039FBE0(v6, a2, (void **)&v9);
      if ( v5 >= 0 )
      {
        v5 = sub_1803A2AC4(v8, a1, v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
