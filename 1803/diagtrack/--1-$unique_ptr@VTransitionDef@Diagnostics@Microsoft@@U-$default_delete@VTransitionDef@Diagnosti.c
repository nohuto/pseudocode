/*
 * XREFs of ??1?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010F780
 * Callers:
 *     _Microsoft::Diagnostics::StateDef::Parse_::_1_::dtor$2 @ 0x18011DD4E (_Microsoft--Diagnostics--StateDef--Parse_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010FB5C (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::TransitionDef>::~unique_ptr<Microsoft::Diagnostics::TransitionDef>(
        Microsoft::Diagnostics::TransitionDef **a1)
{
  Microsoft::Diagnostics::TransitionDef *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::TransitionDef::~TransitionDef(*a1);
    operator delete(v1);
  }
}
