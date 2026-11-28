/*
 * XREFs of sub_1800D6394 @ 0x1800D6394
 * Callers:
 *     sub_1800D5DBC @ 0x1800D5DBC (sub_1800D5DBC.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800F61C4 @ 0x1800F61C4 (sub_1800F61C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D6394(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int16 *a4,
        IUnknown *punk,
        int a6,
        int a7,
        int a8,
        IUnknown *a9)
{
  BOOL v12; // ebx
  __int64 result; // rax
  void *v14; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  void *v16; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 100) = a7;
  *(_DWORD *)(a1 + 96) = a6;
  *(_QWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 104) = a8;
  if ( a8 )
    *(_DWORD *)(a1 + 96) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)(a1 + 112), punk);
  if ( (int)sub_1800D64F8(a9, (IID *)&stru_1805FEE40, &v14) >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v14 + 40LL))(v14, v17) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v12 )
    {
      if ( IUnknown_QueryService(a9, &stru_1805FEE90, &iid, &ppvOut) >= 0 )
      {
        sub_180063AE0(
          (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvOut,
          (__int64)&qword_1805F54D0,
          (__int64)&unk_1805FEE80,
          (_QWORD *)(a1 + 120));
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( a8 && !*(_QWORD *)(a1 + 120) && (unsigned int)sub_1800F61C4(a3) && (int)sub_1800D64F8(a9, (IID *)&iid, &v16) >= 0 )
  {
    if ( (int)sub_180063AE0(
                (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v16,
                (__int64)&unk_180634988,
                (__int64)&unk_1805F7628,
                (_QWORD *)(a1 + 128)) >= 0
      && (***(int (__fastcall ****)(_QWORD, void *, void **))(a1 + 128))(*(_QWORD *)(a1 + 128), &unk_180634998, &v14) >= 0 )
    {
      sub_1800444F8((__int64 *)(a1 + 128));
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  result = sub_1800D0680(a3, (_QWORD *)(a1 + 80));
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return sub_1800A91C4(a4, (__int64 *)(a1 + 88));
  }
  return result;
}
