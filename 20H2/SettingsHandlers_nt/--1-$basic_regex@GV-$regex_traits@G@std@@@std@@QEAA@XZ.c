/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800D395C
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x18024BFE2 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx

  result = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(result + 44))-- == 1 )
    {
      v4 = *a1;
      while ( v4 )
      {
        v5 = (__int64 (__fastcall ***)(_QWORD, __int64))v4;
        v6 = (_QWORD *)(v4 + 16);
        v4 = *(_QWORD *)(v4 + 16);
        *v6 = 0LL;
        result = (**v5)(v5, 1LL);
      }
    }
  }
  *a1 = 0LL;
  v7 = a1[3];
  if ( v7 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( result )
      return (**(__int64 (__fastcall ***)(__int64, __int64))result)(result, 1LL);
  }
  return result;
}
