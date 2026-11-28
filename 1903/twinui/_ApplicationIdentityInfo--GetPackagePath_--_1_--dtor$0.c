/*
 * XREFs of _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$0 @ 0x1801902B6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ApplicationIdentityInfo::GetPackagePath_::_1_::dtor_0(
        __int64 a1,
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > *a2)
{
  wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(a2 + 12);
}
