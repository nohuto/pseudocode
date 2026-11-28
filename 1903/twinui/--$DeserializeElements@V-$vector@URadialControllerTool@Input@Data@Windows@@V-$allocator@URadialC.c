/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802889C0
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x18028863C (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??$_Apply@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x18028A788 (--$_Apply@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialCont.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x18028D030 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18028E6A0 (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        const bond::value<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  Windows::Data::Input::RadialControllerTool *Mylast; // rdi
  Windows::Data::Input::RadialControllerTool *i; // rbx
  bond::CompactBinaryReader<bond::InputBuffer> *m_input; // rax
  bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > transform; // [rsp+28h] [rbp-50h] BYREF
  bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &> v9; // [rsp+38h] [rbp-40h] BYREF

  bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(var, size);
  Mylast = var->_Mylast;
  for ( i = var->_Myfirst; i != Mylast; ++i )
  {
    element->m_skip = 0;
    m_input = element->m_input;
    memset(&v9, 0, 32);
    v9.m_data = m_input;
    *(_WORD *)&v9.m_skip = 1;
    transform.m_var = i;
    bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>::_Apply<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
      &v9,
      &transform);
    bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>((bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &> *)&v9);
  }
}
