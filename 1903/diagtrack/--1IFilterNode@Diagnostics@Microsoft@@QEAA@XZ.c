/*
 * XREFs of ??1IFilterNode@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177940
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction_::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction____::_1_::dtor$1 @ 0x180177188 (_std--_Ref_count_obj_Microsoft--Diagnostics--FilterFunction_--_Ref_count_obj_Micros_ea_180177188.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction_::_Ref_count_obj_Microsoft::Diagnostics::FilterFunction__ScriptNodeType_&__::_1_::dtor$1 @ 0x1801772CA (_std--_Ref_count_obj_Microsoft--Diagnostics--FilterFunction_--_Ref_count_obj_Micros_ea_1801772CA.c)
 *     _Microsoft::Diagnostics::FilterOperator::FilterOperator_::_1_::dtor$0 @ 0x18017D02A (_Microsoft--Diagnostics--FilterOperator--FilterOperator_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::~IFilterNode(Microsoft::Diagnostics::IFilterNode *this)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 3);
    if ( v1 != v3 )
    {
      do
      {
        v4 = (std::_Ref_count_base *)v1[1];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 2;
      }
      while ( v1 != v3 );
      v1 = (_QWORD *)*((_QWORD *)this + 2);
    }
    std::_Deallocate<16,0>(v1, (*((_QWORD *)this + 4) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
