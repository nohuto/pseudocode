/*
 * XREFs of ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z @ 0x18009E02C
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18009B214 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 * Callees:
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18009B758 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18009DC88 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 result; // rax

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v8 = v6 + 40 * v7;
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(a1);
      v4 = a1[1];
    }
    v8 = a2;
  }
  result = ShellExperienceListener::ShellExperienceListener(v4, v8);
  a1[1] += 40LL;
  return result;
}
