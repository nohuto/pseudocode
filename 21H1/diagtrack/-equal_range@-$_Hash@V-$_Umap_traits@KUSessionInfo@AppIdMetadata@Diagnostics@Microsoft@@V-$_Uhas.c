/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x18005FFA0
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18005FCAC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::equal_range(
        _QWORD *a1,
        __int64 **a2,
        int *a3)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 *v9; // rcx
  __int64 v10; // r10
  __int64 *i; // rax
  __int64 *v12; // rdi
  __int64 *v13; // rdx
  int v15; // r11d
  __int64 *v16; // r8
  __int64 v17; // rdx

  v4 = 0LL;
  v5 = 0xCBF29CE484222325uLL;
  do
  {
    v6 = *((unsigned __int8 *)a3 + v4++);
    v5 = 0x100000001B3LL * (v6 ^ v5);
  }
  while ( v4 < 4 );
  v7 = a1[3];
  v8 = v5 & a1[6];
  v9 = (__int64 *)a1[1];
  v10 = 2 * v8;
  for ( i = *(__int64 **)(v7 + 8 * v10); ; i = (__int64 *)*i )
  {
    v12 = i;
    if ( *(__int64 **)(v7 + 8 * v10) == v9 )
      v13 = v9;
    else
      v13 = **(__int64 ***)(v7 + 8 * v10 + 8);
    if ( i == v13 )
      goto LABEL_7;
    v15 = *a3;
    if ( *((_DWORD *)i + 4) == *a3 )
      break;
  }
  v16 = i;
  while ( 1 )
  {
    v17 = *(__int64 **)(v7 + 8 * v10) == v9 ? (__int64)v9 : **(_QWORD **)(v7 + 8 * v10 + 8);
    if ( i == (__int64 *)v17 || v15 != *((_DWORD *)i + 4) )
      break;
    i = (__int64 *)*i;
  }
  if ( v12 == i )
  {
LABEL_7:
    *a2 = v9;
    a2[1] = v9;
    return a2;
  }
  *a2 = v16;
  a2[1] = i;
  return a2;
}
