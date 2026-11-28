/*
 * XREFs of ??1?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800D2540
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$3 @ 0x1800D211E (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D6494 (-_Freenode@-$_List_buy@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$a.c)
 */

void __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>(
        _QWORD *a1)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rcx
  char *v6; // rbx

  v2 = (char *)a1[3];
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(a1[5] - (_QWORD)v2) >> 3, 8uLL);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v3 = (char **)a1[1];
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(a1[1] + 8LL) = a1[1];
  a1[2] = 0LL;
  v5 = (char *)a1[1];
  if ( v4 != v5 )
  {
    do
    {
      v6 = *(char **)v4;
      std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Freenode();
      v5 = (char *)a1[1];
      v4 = v6;
    }
    while ( v6 != v5 );
  }
  std::_Deallocate(v5, 1uLL, 0x88uLL);
}
