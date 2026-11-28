/*
 * XREFs of ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180446804
 * Callers:
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180446014 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180446A94 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18007C430 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007CA70 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

bond::Metadata *__fastcall bond::Metadata::operator=(bond::Metadata *this, const bond::Metadata *__that)
{
  if ( this != __that )
    std::string::assign(&this->name, &__that->name, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( &this->qualified_name != &__that->qualified_name )
    std::string::assign(&this->qualified_name, &__that->qualified_name, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &this->attributes,
    &__that->attributes);
  this->modifier = __that->modifier;
  this->default_value.uint_value = __that->default_value.uint_value;
  this->default_value.int_value = __that->default_value.int_value;
  this->default_value.double_value = __that->default_value.double_value;
  if ( &this->default_value.string_value != &__that->default_value.string_value )
    std::string::assign(
      &this->default_value.string_value,
      &__that->default_value.string_value,
      0LL,
      0xFFFFFFFFFFFFFFFFuLL);
  if ( &this->default_value.wstring_value != &__that->default_value.wstring_value )
    std::wstring::assign(
      &this->default_value.wstring_value,
      &__that->default_value.wstring_value,
      0LL,
      0xFFFFFFFFFFFFFFFFuLL);
  this->default_value.nothing = __that->default_value.nothing;
  return this;
}
