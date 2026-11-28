/*
 * XREFs of ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180445CC4
 * Callers:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006072C (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18007C638 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180154860 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::Metadata::Metadata(bond::Metadata *this, bond::Metadata *rhs)
{
  std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *v4; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v5; // rax
  unsigned __int64 Mysize; // rcx

  std::string::string(&this->name, &rhs->name);
  std::string::string(&this->qualified_name, &rhs->qualified_name);
  this->attributes._Myhead = 0LL;
  this->attributes._Mysize = 0LL;
  v5 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(v4);
  this->attributes._Myhead = v5;
  this->attributes._Myhead = rhs->attributes._Myhead;
  rhs->attributes._Myhead = v5;
  Mysize = this->attributes._Mysize;
  this->attributes._Mysize = rhs->attributes._Mysize;
  rhs->attributes._Mysize = Mysize;
  this->modifier = rhs->modifier;
  this->default_value.uint_value = rhs->default_value.uint_value;
  this->default_value.int_value = rhs->default_value.int_value;
  this->default_value.double_value = rhs->default_value.double_value;
  std::string::string(&this->default_value.string_value, &rhs->default_value.string_value);
  std::wstring::wstring(&this->default_value.wstring_value, &rhs->default_value.wstring_value);
  this->default_value.nothing = rhs->default_value.nothing;
}
