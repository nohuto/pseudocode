/*
 * XREFs of ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180271D68
 * Callers:
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026EC80 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180272D7C (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802724AC (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 */

void __fastcall CAutoPlayParams::_FoundContent(CAutoPlayParams *this, unsigned int a2)
{
  int v4; // edx
  unsigned int v5; // edx
  int IsAutoplayAllowed; // eax
  __int64 *v7; // rcx
  __int64 v8; // r8

  v4 = *((_DWORD *)this + 4);
  if ( (v4 & a2) == 0 )
  {
    v5 = a2 | v4;
    *((_DWORD *)this + 4) = v5;
    IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, v5, 0x20000000u);
    v7 = (__int64 *)*((_QWORD *)this + 7);
    v8 = *v7;
    if ( IsAutoplayAllowed )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 96))(v7, a2);
    else
      (*(void (**)(void))(v8 + 80))();
  }
}
