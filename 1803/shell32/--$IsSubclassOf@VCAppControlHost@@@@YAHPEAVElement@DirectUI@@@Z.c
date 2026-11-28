/*
 * XREFs of ??$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800D1FCC
 * Callers:
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x1800D1F9C (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CAppControlHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006D400 (-GetClassInfoW@CAppControlHost@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<CAppControlHost>(CAppControlHost *a1)
{
  __int64 (*v1)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL);
  if ( (char *)v1 == (char *)CAppControlHost::GetClassInfoW )
    ClassInfoW = CAppControlHost::GetClassInfoW(a1);
  else
    ClassInfoW = (struct DirectUI::IClassInfo *)v1();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CAppControlHost::Class);
}
