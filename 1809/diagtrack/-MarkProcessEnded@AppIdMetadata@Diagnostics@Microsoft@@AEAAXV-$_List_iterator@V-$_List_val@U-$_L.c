/*
 * XREFs of ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800FC3A0
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800F9BEC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FB318 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800F86FC (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?erase@?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800FD6DC (-erase@-$list@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800FD73C (-erase@-$list@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800FD788 (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  _QWORD *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // rax
  _QWORD *v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 result; // rax
  char v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF
  char v21; // [rsp+60h] [rbp+18h] BYREF
  char v22; // [rsp+68h] [rbp+20h] BYREF

  v20 = a2;
  if ( *(_QWORD *)(a1 + 376) >= 0x20uLL )
  {
    v3 = a1 + 368;
    v4 = (_QWORD *)(a1 + 312);
    do
    {
      v5 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
      v6 = *(_QWORD *)(v5 + 16);
      std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(v3, &v19, v5);
      v7 = *(_QWORD *)(v6 + 112);
      if ( (*(_DWORD *)(v7 + 28))-- == 1 )
      {
        v9 = std::_Hash_bytes((const unsigned __int8 *)(*(_QWORD *)(v6 + 112) + 16LL), 4uLL);
        v11 = *(_QWORD *)(a1 + 264);
        v12 = 2 * (*(_QWORD *)(a1 + 288) & v9);
        if ( *(_QWORD **)(v11 + 16 * (*(_QWORD *)(a1 + 288) & v9) + 8) == v10 )
        {
          if ( *(_QWORD **)(v11 + 16 * (*(_QWORD *)(a1 + 288) & v9)) == v10 )
          {
            *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 288) & v9)) = *(_QWORD *)(a1 + 248);
            v11 = *(_QWORD *)(a1 + 264);
            v13 = *(_QWORD *)(a1 + 248);
          }
          else
          {
            v13 = v10[1];
          }
          *(_QWORD *)(v11 + 8 * v12 + 8) = v13;
        }
        else if ( *(_QWORD **)(v11 + 16 * (*(_QWORD *)(a1 + 288) & v9)) == v10 )
        {
          *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 288) & v9)) = *v10;
        }
        std::list<std::pair<_GUID const,unsigned __int64>>::erase(a1 + 248, &v21, v10);
      }
      v14 = std::_Hash_bytes((const unsigned __int8 *)(v6 + 16), 4uLL);
      v15 = *(_QWORD *)(a1 + 328);
      v16 = 2 * (*(_QWORD *)(a1 + 352) & v14);
      if ( *(_QWORD *)(v15 + 16 * (*(_QWORD *)(a1 + 352) & v14) + 8) == v6 )
      {
        if ( *(_QWORD *)(v15 + 16 * (*(_QWORD *)(a1 + 352) & v14)) == v6 )
        {
          *(_QWORD *)(v15 + 16 * (*(_QWORD *)(a1 + 352) & v14)) = *v4;
          v15 = *(_QWORD *)(a1 + 328);
          v17 = *v4;
        }
        else
        {
          v17 = *(_QWORD *)(v6 + 8);
        }
        *(_QWORD *)(v15 + 8 * v16 + 8) = v17;
      }
      else if ( *(_QWORD *)(v15 + 16 * (*(_QWORD *)(a1 + 352) & v14)) == v6 )
      {
        *(_QWORD *)(v15 + 16 * (*(_QWORD *)(a1 + 352) & v14)) = *(_QWORD *)v6;
      }
      std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::erase(v4, &v22, v6);
    }
    while ( *(_QWORD *)(a1 + 376) >= 0x20uLL );
  }
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
    a1 + 368,
    **(_QWORD **)(a1 + 368),
    &v20);
  result = v20;
  *(_BYTE *)(v20 + 24) = 1;
  return result;
}
