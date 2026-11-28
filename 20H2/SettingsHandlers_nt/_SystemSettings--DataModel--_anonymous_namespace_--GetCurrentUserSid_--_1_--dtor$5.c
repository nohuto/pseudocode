/*
 * XREFs of _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$5 @ 0x18024740B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UWNF_CONTEXT@@U?$default_delete@UWNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ @ 0x18006AE74 (--1-$unique_ptr@UWNF_CONTEXT@@U-$default_delete@UWNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    wistd::unique_ptr<WNF_CONTEXT,wistd::default_delete<WNF_CONTEXT>>::~unique_ptr<WNF_CONTEXT,wistd::default_delete<WNF_CONTEXT>>((void **)(a2 + 80));
  }
}
