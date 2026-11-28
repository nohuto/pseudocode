/*
 * XREFs of ??1IFilterNode@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012B140
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction_::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction____::_1_::dtor$2 @ 0x18012AB54 (_std--_Ref_count_obj_Microsoft--Diagnostics--FilterFunction_--_Ref_count_obj_Micros_ea_18012AB54.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::FilterOperator_::_Ref_count_obj_Microsoft::Diagnostics::FilterOperator__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64__::_1_::dtor$3 @ 0x18012ABFF (_std--_Ref_count_obj_Microsoft--Diagnostics--FilterOperator_--_Ref_count_obj_Micros_ea_18012ABFF.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::~IFilterNode(Microsoft::Diagnostics::IFilterNode *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v1 != v3 )
    {
      do
      {
        v4 = *(std::_Ref_count_base **)(v1 + 8);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 16LL;
      }
      while ( v1 != v3 );
      v1 = *((_QWORD *)this + 1);
    }
    std::_Deallocate((char *)v1, (*((_QWORD *)this + 3) - v1) >> 4, 0x10uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
