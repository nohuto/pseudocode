/*
 * XREFs of _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$0 @ 0x18018F0C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ApplicationIdentityInfo::GetPackagePath_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>((void **)(a2 + 96));
}
