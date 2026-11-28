/*
 * XREFs of ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AB7B8
 * Callers:
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072B5C (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071EBC (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800ACDB0 (-_Freenode@-$_List_buy@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VE.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800ACED4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800AD2E0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800AD2E0.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::~MetadataEngine(
        Microsoft::Diagnostics::MetadataEngine *this,
        void *a2)
{
  char *v3; // rcx
  char **v4; // rax
  char *v5; // rdx
  char *v6; // rcx
  char *v7; // rbx
  void *v8; // rdx
  char *v9; // rcx
  wil::details *v10; // rcx
  char *v11; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*(wil::details **)this, a2);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 1), 0xFFFFFFFF);
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 3) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 2), a2);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 3), 0xFFFFFFFF);
  }
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(
    (Microsoft::Diagnostics::MetadataEngine *)((char *)this + 176),
    a2);
  v3 = (char *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 19) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  v4 = (char **)*((_QWORD *)this + 15);
  v5 = *v4;
  *v4 = (char *)v4;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  v6 = (char *)*((_QWORD *)this + 15);
  if ( v5 != v6 )
  {
    do
    {
      v7 = *(char **)v5;
      std::_List_buy<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>::_Freenode();
      v6 = (char *)*((_QWORD *)this + 15);
      v5 = v7;
    }
    while ( v7 != v6 );
  }
  std::_Deallocate(v6, 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear((char *)this + 96);
  std::_Deallocate(*((char **)this + 12), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::erase(
    (char *)this + 80,
    &v12,
    **((_QWORD **)this + 10));
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::erase(
    (char *)this + 48,
    &v12,
    **((_QWORD **)this + 6));
  std::_Deallocate(*((char **)this + 6), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::erase(
    (char *)this + 32,
    &v12,
    **((_QWORD **)this + 4));
  std::_Deallocate(*((char **)this + 4), 1uLL, 0x50uLL);
  v9 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  v10 = (wil::details *)*((_QWORD *)this + 2);
  if ( v10 )
    wil::details::CloseHandle(v10, v8);
  v11 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  if ( *(_QWORD *)this )
    wil::details::CloseHandle(*(wil::details **)this, v8);
}
