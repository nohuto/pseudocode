/*
 * XREFs of _lambda_bef87e90fd6c390a298e5e11814b6ad1_::operator() @ 0x180079020
 * Callers:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_bef87e90fd6c390a298e5e11814b6ad1___ @ 0x180078F0C (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_st_ea_180078F0C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800BCA54 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C8B80 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

bool __fastcall lambda_bef87e90fd6c390a298e5e11814b6ad1_::operator()(const unsigned __int16 ***a1, __int64 a2)
{
  const unsigned __int16 **v2; // rax
  int Error; // edi
  const unsigned __int16 *v4; // r14
  const unsigned __int16 *v6; // rbx
  __int64 v7; // rbx
  int v8; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-40h] BYREF

  v2 = *a1;
  Error = 0;
  string = 0LL;
  v4 = (const unsigned __int16 *)a2;
  if ( (unsigned __int64)v2[3] < 8 )
    v2 = (const unsigned __int16 **)a1;
  v6 = *v2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(const unsigned __int16 **)a2;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, v6);
  v7 = v12[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, v4);
  *(_DWORD *)a1[1] = TransformInputMethodsForLanguage(v13[0], v7, &string);
  v8 = *(_DWORD *)a1[1];
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !(unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
      Error = ResultFromKnownLastError();
    *(_DWORD *)a1[1] = Error;
    v8 = *(_DWORD *)a1[1];
  }
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  return v8 >= 0;
}
