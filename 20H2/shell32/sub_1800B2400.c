/*
 * XREFs of sub_1800B2400 @ 0x1800B2400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B2400(__int64 a1, HSTRING a2, __int64 a3, _QWORD *a4)
{
  const WCHAR *StringRawBuffer; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( !*(_QWORD *)(a1 + 64) )
    return 0LL;
  if ( a2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Unknown", -1, 1) == 2 )
      return 0LL;
  }
  v14 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64, __int64 *))(**(_QWORD **)(a1 + 64) + 64LL))(
          *(_QWORD *)(a1 + 64),
          a2,
          a3,
          &v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v13 = v14;
      *a4 = v14;
    }
    if ( v13 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
  sub_18006CA9C(
    (int)retaddr,
    104,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
    v10);
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v11;
}
