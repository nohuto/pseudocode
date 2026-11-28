/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18011D8B0
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18011D938 (--$emplace_back@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::TransitionDef **__fastcall std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::TransitionDef> *,std::unique_ptr<Microsoft::Diagnostics::TransitionDef> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>>(
        Microsoft::Diagnostics::TransitionDef **a1,
        unsigned __int64 a2,
        Microsoft::Diagnostics::TransitionDef **a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  Microsoft::Diagnostics::TransitionDef *v5; // rax
  Microsoft::Diagnostics::TransitionDef **v7; // [rsp+50h] [rbp+18h]
  Microsoft::Diagnostics::TransitionDef **v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    v3 = 0LL;
    v4 = (a2 - (unsigned __int64)a1 + 7) >> 3;
    if ( (unsigned __int64)a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      do
      {
        v5 = *a1;
        *a1 = 0LL;
        *a3++ = v5;
        v7 = a3;
        ++a1;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>>(v8, v7);
    throw;
  }
  return a3;
}
