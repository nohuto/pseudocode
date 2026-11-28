/*
 * XREFs of ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x1800F0BE4
 * Callers:
 *     _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x18006656C (_lambda_c8d1b294b02a6521fac1b81cf39856c2_--operator().c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180066610 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall ShellExperienceListener::ShellExperienceListener(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  ShellExperienceListener::operator=(a1, a2);
  return a1;
}
