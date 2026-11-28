/*
 * XREFs of ??1WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073650
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x18002E160 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@2@@Z @ 0x18007F120 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::~WmiBinaryPathHandler(
        Microsoft::Diagnostics::WmiBinaryPathHandler *this)
{
  void **v2; // rdi
  _QWORD *v3; // rsi
  _BYTE *v4; // rbp
  _BYTE *v5; // r14
  _QWORD *v6; // rax

  v2 = (void **)((char *)this + 80);
  v3 = (_QWORD *)*((_QWORD *)this + 10);
  v4 = (_BYTE *)v3[1];
  v5 = v4;
  v6 = v3;
  if ( !v4[25] )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Erase(
        v2,
        *((_QWORD *)v5 + 2));
      v5 = *(_BYTE **)v5;
      std::wstring::_Tidy_deallocate((__int64)(v4 + 80));
      std::wstring::_Tidy_deallocate((__int64)(v4 + 48));
      std::_Deallocate<16,0>(v4, 0x70uLL);
      v4 = v5;
    }
    while ( !v5[25] );
    v6 = *v2;
  }
  v6[1] = v3;
  *(_QWORD *)*v2 = v3;
  *((_QWORD *)*v2 + 2) = v3;
  v2[1] = 0LL;
  std::_Deallocate<16,0>(*v2, 0x70uLL);
  _Mtx_destroy_in_situ(this);
}
