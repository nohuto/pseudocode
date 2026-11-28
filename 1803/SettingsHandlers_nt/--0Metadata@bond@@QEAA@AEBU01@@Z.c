/*
 * XREFs of ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x180252C78
 * Callers:
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802529B8 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x180252AA0 (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@_ea_180252AA0.c)
 */

// Hidden C++ exception states: #wind=4
bond::Metadata *__fastcall bond::Metadata::Metadata(bond::Metadata *this, const struct bond::Metadata *a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8

  std::string::string(this, a2, a3);
  std::string::string((_QWORD *)this + 4, (_QWORD *)a2 + 4, v5);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>(
    (__int64 *)this + 8,
    (_QWORD *)a2 + 8);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  std::string::string((_QWORD *)this + 14, (_QWORD *)a2 + 14, v6);
  std::wstring::wstring((_QWORD *)this + 18, (_QWORD *)a2 + 18);
  *((_BYTE *)this + 176) = *((_BYTE *)a2 + 176);
  return this;
}
