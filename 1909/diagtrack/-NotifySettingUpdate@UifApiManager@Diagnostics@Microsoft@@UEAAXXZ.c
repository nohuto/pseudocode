/*
 * XREFs of ?NotifySettingUpdate@UifApiManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F0AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F133C (-clear@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UifApiManager::NotifySettingUpdate(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  PVOID Ptr; // rdx
  PVOID v6; // rdx

  v2 = this + 1;
  AcquireSRWLockExclusive(this + 1);
  v3 = this + 4;
  v4 = this + 2;
  if ( v4 != v3 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>>>,0>>::clear(v4);
    Ptr = v4->Ptr;
    v4->Ptr = v3->Ptr;
    v3->Ptr = Ptr;
    v6 = v4[1].Ptr;
    v4[1].Ptr = v3[1].Ptr;
    v3[1].Ptr = v6;
  }
  std::_Tree<std::_Tmap_traits<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>>>,0>>::clear(v3);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
