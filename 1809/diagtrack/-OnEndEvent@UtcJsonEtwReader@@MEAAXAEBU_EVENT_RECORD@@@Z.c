/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1801BDC80
 * Callers:
 *     <none>
 * Callees:
 *     ??$push_back@_K$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180047300 (--$push_back@_K$$A6A-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV-$basic_strin.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEAA@PEB_W@Z @ 0x1800473C8 (--0-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEAA@PEB_W@Z.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006AF6C (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x18006F1C0 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1801BCB1C (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(UtcJsonEtwReader *this, const struct _EVENT_RECORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // r9
  __int64 *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned __int64 v8; // r13
  UtcJsonEtwReader *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rax
  UtcJsonEtwReader *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int128 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int128 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 52) && *((_BYTE *)this + 348) )
  {
    utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
      &v22,
      (__int64)L"privTags");
    JsonBuilder::push_back<unsigned __int64,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &,unsigned __int64 const &)>(
      *((_QWORD *)this + 5),
      (__int64)&v24,
      (_DWORD)this + 216,
      (__int64)&v22,
      v4);
  }
  if ( *((_QWORD *)this + 40) )
  {
    v5 = (__int64 *)((char *)this + 288);
    v6 = *((_QWORD *)this + 40);
    v7 = *((_QWORD *)this + 39);
    v8 = *((_QWORD *)this + 36);
    v24 = v8;
    v25 = v7 + v6;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
      &v22,
      (__int64)&v24);
    --v23;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
      &v24,
      (__int64)&v22);
    if ( (_QWORD)v24 )
      v10 = *(_QWORD *)v24;
    else
      v10 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           v9,
           (JsonBuilder **)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * (v25 & (*(_QWORD *)(v10 + 16) - 1LL))) + 16LL)) )
    {
      v25 = v7 + v6;
      v24 = 0LL;
      v11 = 0LL;
      if ( this != (UtcJsonEtwReader *)-288LL )
        v11 = v8;
      *(_QWORD *)&v24 = v11;
      std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        &v22,
        (__int64)&v24);
      --v23;
      std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        &v24,
        (__int64)&v22);
      if ( (_QWORD)v24 )
        v12 = *(_QWORD *)v24;
      else
        v12 = 0LL;
      v13 = *((_QWORD *)this + 5);
      v22 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8 * (v25 & (*(_QWORD *)(v12 + 16) - 1LL))) + 16LL);
      JsonBuilder::erase(v13, &v24, &v22);
      v6 = *((_QWORD *)this + 40);
      v7 = *((_QWORD *)this + 39);
    }
    v14 = v7 + v6;
    *((_QWORD *)&v24 + 1) = 0LL;
    v15 = *v5;
    *(_QWORD *)&v24 = *v5;
    v25 = v14;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
      &v22,
      (__int64)&v24);
    --v23;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
      &v24,
      (__int64)&v22);
    if ( (_QWORD)v24 )
      v16 = *(_QWORD *)v24;
    else
      v16 = 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8 * (v25 & (*(_QWORD *)(v16 + 16) - 1LL))) + 33LL) )
    {
      v25 = v14;
      v24 = 0LL;
      v17 = 0LL;
      if ( this != (UtcJsonEtwReader *)-288LL )
        v17 = v15;
      *(_QWORD *)&v24 = v17;
      std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        &v22,
        (__int64)&v24);
      --v23;
      std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        &v24,
        (__int64)&v22);
      if ( (_QWORD)v24 )
        v19 = *(_QWORD *)v24;
      else
        v19 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v18,
             *(JsonBuilder ***)(*(_QWORD *)(v19 + 8) + 8 * (v25 & (*(_QWORD *)(v19 + 16) - 1LL)))) )
      {
        v25 = v14;
        v24 = 0LL;
        v20 = 0LL;
        if ( this != (UtcJsonEtwReader *)-288LL )
          v20 = v15;
        *(_QWORD *)&v24 = v20;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          &v22,
          (__int64)&v24);
        --v23;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          &v24,
          (__int64)&v22);
        if ( (_QWORD)v24 )
          v2 = *(_QWORD *)v24;
        v21 = *((_QWORD *)this + 5);
        v22 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * (v25 & (*(_QWORD *)(v2 + 16) - 1LL)));
        JsonBuilder::erase(v21, &v24, &v22);
      }
    }
    std::deque<UtcJsonEtwReader::SchemaContext>::pop_back((__int64)this + 288);
  }
}
