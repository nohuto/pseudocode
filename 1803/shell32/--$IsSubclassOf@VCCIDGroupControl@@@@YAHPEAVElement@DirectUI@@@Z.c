/*
 * XREFs of ??$IsSubclassOf@VCCIDGroupControl@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800D20DC
 * Callers:
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x1800D20AC (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CCIDGroupControl@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006E470 (-GetClassInfoW@CCIDGroupControl@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<CCIDGroupControl>(CCIDGroupControl *a1)
{
  __int64 (*v1)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL);
  if ( (char *)v1 == (char *)CCIDGroupControl::GetClassInfoW )
    ClassInfoW = CCIDGroupControl::GetClassInfoW(a1);
  else
    ClassInfoW = (struct DirectUI::IClassInfo *)v1();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CCIDGroupControl::Class);
}
