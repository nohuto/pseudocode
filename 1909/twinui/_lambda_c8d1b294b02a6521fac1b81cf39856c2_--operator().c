/*
 * XREFs of _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x180064FD4
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18004EDC8 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006507C (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18006536C (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18011367C (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator()(__int64 *a1)
{
  __int64 v1; // rbp
  unsigned __int64 v3; // rdi
  unsigned __int64 *v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi

  v1 = *a1;
  v3 = a1[1];
  v4 = (unsigned __int64 *)(*a1 + 216);
  v5 = *(_QWORD *)(*a1 + 224);
  if ( v3 < v5 && *v4 <= v3 )
  {
    v8 = *v4;
    v9 = (__int64)((unsigned __int128)((__int64)(v3 - *v4) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v10 = (v9 >> 63) + v9;
    if ( v5 == v4[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(v4);
      v8 = *v4;
      v5 = v4[1];
    }
    ShellExperienceListener::ShellExperienceListener(v5, v8 + 40 * v10);
  }
  else
  {
    if ( v5 == v4[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(v4);
      v5 = *(_QWORD *)(v1 + 224);
    }
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_BYTE *)(v5 + 32) = 0;
    ShellExperienceListener::operator=(v5, v3);
  }
  v4[1] += 40LL;
  result = *(_QWORD *)(*a1 + 296);
  **(_QWORD **)a1[2] = result;
  return result;
}
