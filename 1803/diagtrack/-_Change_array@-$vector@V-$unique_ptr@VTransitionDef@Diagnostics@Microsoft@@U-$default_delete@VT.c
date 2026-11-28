/*
 * XREFs of ?_Change_array@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011DD90
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18011D938 (--$emplace_back@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010FB5C (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::TransitionDef **v4; // rbx
  Microsoft::Diagnostics::TransitionDef **v9; // r14
  Microsoft::Diagnostics::TransitionDef *v10; // rbp
  __int64 result; // rax

  v4 = *(Microsoft::Diagnostics::TransitionDef ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Microsoft::Diagnostics::TransitionDef ***)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        v10 = *v4;
        if ( *v4 )
        {
          Microsoft::Diagnostics::TransitionDef::~TransitionDef(*v4);
          operator delete(v10);
        }
        ++v4;
      }
      while ( v4 != v9 );
      v4 = *(Microsoft::Diagnostics::TransitionDef ***)a1;
    }
    std::_Deallocate((char *)v4, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 3, 8uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
