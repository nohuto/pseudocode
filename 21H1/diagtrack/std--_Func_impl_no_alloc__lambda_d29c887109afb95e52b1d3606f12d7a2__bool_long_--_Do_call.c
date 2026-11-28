/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d29c887109afb95e52b1d3606f12d7a2__bool_long_::_Do_call @ 0x180271F90
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_d29c887109afb95e52b1d3606f12d7a2__bool_long_::_Do_call(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned __int64 *v4; // rax
  _WORD *v5; // rax
  char v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+22h] [rbp-16h]
  __int16 v9; // [rsp+26h] [rbp-12h]
  __int64 v10; // [rsp+28h] [rbp-10h]

  v2 = *a2;
  v3 = *(_QWORD *)(a1 + 8);
  v10 = 0LL;
  v7 = 1;
  v8 = 0x10000;
  v9 = 32;
  v4 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(v3 + 152), L"Etl merge failed: 0x");
  v5 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v4, (__int64)&v7);
  Microsoft::Diagnostics::WideStringStream::operator<<(v5, v2);
  return 1;
}
