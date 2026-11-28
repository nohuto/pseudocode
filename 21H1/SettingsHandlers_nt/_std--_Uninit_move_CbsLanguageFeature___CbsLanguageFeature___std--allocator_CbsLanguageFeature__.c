/*
 * XREFs of _std::_Uninit_move_CbsLanguageFeature___CbsLanguageFeature___std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch$4 @ 0x18024880C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_move_CbsLanguageFeature___CbsLanguageFeature___std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  if ( v3 != *(_QWORD *)(a2 + 96) )
  {
    v4 = (_QWORD *)(v3 + 32);
    do
    {
      if ( *v4 >= 8uLL )
        operator delete((void *)*(v4 - 3));
      *v4 = 7LL;
      *(v4 - 1) = 0LL;
      *((_WORD *)v4 - 12) = 0;
      v5 = *(v4 - 4);
      if ( v5 )
      {
        *(v4 - 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v4 += 6;
    }
    while ( v4 - 4 != *(_QWORD **)(a2 + 96) );
  }
  throw;
}
