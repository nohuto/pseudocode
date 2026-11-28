/*
 * XREFs of ??1?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x18024BB08
 * Callers:
 *     _GamingAudio::AppList::AppList_::_1_::dtor$6 @ 0x18024B501 (_GamingAudio--AppList--AppList_--_1_--dtor$6.c)
 *     _std::map_unsigned_long_std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t__________std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t_______________::operator[]_::_1_::dtor$0 @ 0x18025A149 (_std--map_unsigned_long_std--vector_wil--unique_any_t_wil--details--unique_storage_wil--details-.c)
 * Callees:
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025BF7C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>(
        __int64 a1,
        struct GamingAudio::SessionInfoItem *a2)
{
  GamingAudio **v2; // rbx
  GamingAudio **v4; // rsi

  v2 = *(GamingAudio ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(GamingAudio ***)(a1 + 8);
    if ( v2 != v4 )
    {
      do
      {
        if ( *v2 )
          GamingAudio::SessionInfoItemDeleter(*v2, a2);
        ++v2;
      }
      while ( v2 != v4 );
      v2 = *(GamingAudio ***)a1;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
