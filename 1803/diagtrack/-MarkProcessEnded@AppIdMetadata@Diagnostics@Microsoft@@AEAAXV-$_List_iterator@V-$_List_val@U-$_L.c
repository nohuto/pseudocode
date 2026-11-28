/*
 * XREFs of ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800D5360
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800D2CA4 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800D150C (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?erase@?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D6670 (-erase@-$list@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D7FC4 (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800F1410 (-erase@-$list@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8; // rax
  _QWORD *v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 result; // rax
  char v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF
  char v20; // [rsp+50h] [rbp+18h] BYREF
  char v21; // [rsp+58h] [rbp+20h] BYREF

  v19 = a2;
  if ( *(_QWORD *)(a1 + 376) >= 0x20uLL )
  {
    v3 = a1 + 368;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
      v5 = *(_QWORD *)(v4 + 16);
      std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(v3, &v18, v4);
      v6 = *(_QWORD *)(v5 + 112);
      if ( (*(_DWORD *)(v6 + 28))-- == 1 )
      {
        v8 = std::_Hash_bytes((const unsigned __int8 *)(*(_QWORD *)(v5 + 112) + 16LL), 4uLL);
        v10 = *(_QWORD *)(a1 + 264);
        v11 = 2 * (*(_QWORD *)(a1 + 288) & v8);
        if ( *(_QWORD **)(v10 + 16 * (*(_QWORD *)(a1 + 288) & v8) + 8) == v9 )
        {
          if ( *(_QWORD **)(v10 + 16 * (*(_QWORD *)(a1 + 288) & v8)) == v9 )
          {
            *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 288) & v8)) = *(_QWORD *)(a1 + 248);
            v10 = *(_QWORD *)(a1 + 264);
            v12 = *(_QWORD *)(a1 + 248);
          }
          else
          {
            v12 = v9[1];
          }
          *(_QWORD *)(v10 + 8 * v11 + 8) = v12;
        }
        else if ( *(_QWORD **)(v10 + 16 * (*(_QWORD *)(a1 + 288) & v8)) == v9 )
        {
          *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 288) & v8)) = *v9;
        }
        std::list<std::pair<_GUID const,unsigned __int64>>::erase(a1 + 248, &v20, v9);
      }
      v13 = std::_Hash_bytes((const unsigned __int8 *)(v5 + 16), 4uLL);
      v14 = *(_QWORD *)(a1 + 328);
      v15 = 2 * (*(_QWORD *)(a1 + 352) & v13);
      if ( *(_QWORD *)(v14 + 16 * (*(_QWORD *)(a1 + 352) & v13) + 8) == v5 )
      {
        if ( *(_QWORD *)(v14 + 16 * (*(_QWORD *)(a1 + 352) & v13)) == v5 )
        {
          *(_QWORD *)(v14 + 16 * (*(_QWORD *)(a1 + 352) & v13)) = *(_QWORD *)(a1 + 312);
          v14 = *(_QWORD *)(a1 + 328);
          v16 = *(_QWORD *)(a1 + 312);
        }
        else
        {
          v16 = *(_QWORD *)(v5 + 8);
        }
        *(_QWORD *)(v14 + 8 * v15 + 8) = v16;
      }
      else if ( *(_QWORD *)(v14 + 16 * (*(_QWORD *)(a1 + 352) & v13)) == v5 )
      {
        *(_QWORD *)(v14 + 16 * (*(_QWORD *)(a1 + 352) & v13)) = *(_QWORD *)v5;
      }
      std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::erase(
        a1 + 312,
        &v21,
        v5);
    }
    while ( *(_QWORD *)(a1 + 376) >= 0x20uLL );
  }
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
    a1 + 368,
    **(_QWORD **)(a1 + 368),
    (__int64)&v19);
  result = v19;
  *(_BYTE *)(v19 + 24) = 1;
  return result;
}
