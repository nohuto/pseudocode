/*
 * XREFs of sub_180516324 @ 0x180516324
 * Callers:
 *     sub_18025E100 @ 0x18025E100 (sub_18025E100.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516324(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+54h] [rbp+1Ch]

  v9 = HIDWORD(a3);
  v8 = 0;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1LL, 1614807040LL, &v8) >= 0
    && (v8 & 0x20000000) != 0
    && ((v8 & 0x40000000) == 0 || a2 && (v8 & 0x400000) != 0) )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_1805F94A0,
           &stru_1805F66B8,
           &v7) >= 0 )
    {
      LOBYTE(v4) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
                     v7,
                     17760256LL,
                     L"IncludeSync") >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
