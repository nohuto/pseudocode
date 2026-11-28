/*
 * XREFs of ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x18004A73C
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180049F80 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004A6D0 (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18004A768 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall ShellExperienceView::ShellExperienceView(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  ShellExperienceView::operator=(a1, a2);
  return a1;
}
