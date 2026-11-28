/*
 * XREFs of sub_18051C3AC @ 0x18051C3AC
 * Callers:
 *     sub_1803210F0 @ 0x1803210F0 (sub_1803210F0.c)
 *     sub_1803C3850 @ 0x1803C3850 (sub_1803C3850.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051C3AC(__int64 a1, __int64 a2, __int64 a3, int (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  __int64 result; // rax
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  if ( (**a4)(a4, &unk_18060E6A0, &v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a3, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  result = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD *))**a4)(a4, &unk_1805F4690, v9);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v9[0] + 24LL))(v9[0], 0LL, a1, a2);
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
  }
  return result;
}
