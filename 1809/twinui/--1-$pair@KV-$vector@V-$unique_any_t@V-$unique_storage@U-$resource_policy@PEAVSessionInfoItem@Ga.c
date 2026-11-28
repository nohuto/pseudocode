/*
 * XREFs of ??1?$pair@KV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@QEAA@XZ @ 0x1802408B4
 * Callers:
 *     _std::map_unsigned_long_std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t__________std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t_______________::operator[]_::_1_::dtor$1 @ 0x180240D5D (_std--map_unsigned_long_std--vector_wil--unique_any_t_wil--details--unique_storage__ea_180240D5D.c)
 * Callees:
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x180242B9C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall std::pair<unsigned long,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>::~pair<unsigned long,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>(
        _QWORD *a1,
        struct GamingAudio::SessionInfoItem *a2)
{
  GamingAudio **v3; // rbx
  GamingAudio **v4; // rsi

  v3 = (GamingAudio **)a1[1];
  if ( v3 )
  {
    v4 = (GamingAudio **)a1[2];
    if ( v3 != v4 )
    {
      do
      {
        if ( *v3 )
          GamingAudio::SessionInfoItemDeleter(*v3, a2);
        ++v3;
      }
      while ( v3 != v4 );
      v3 = (GamingAudio **)a1[1];
    }
    operator delete(v3);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
