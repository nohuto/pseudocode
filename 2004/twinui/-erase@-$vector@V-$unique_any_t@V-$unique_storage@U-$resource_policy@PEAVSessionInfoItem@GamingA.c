/*
 * XREFs of ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z @ 0x180236DA8
 * Callers:
 *     ?ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ @ 0x180234B70 (-ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ.c)
 * Callees:
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18023660C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

struct GamingAudio::SessionInfoItem *__fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::erase(
        __int64 a1,
        struct GamingAudio::SessionInfoItem *a2,
        GamingAudio **a3)
{
  GamingAudio **v3; // rbp
  GamingAudio **v4; // rsi
  GamingAudio **v8; // r14
  GamingAudio *v9; // r12
  GamingAudio *v10; // rax
  DWORD LastError; // edi
  struct GamingAudio::SessionInfoItem *v12; // rdx
  GamingAudio **v13; // rdi
  struct GamingAudio::SessionInfoItem *result; // rax
  GamingAudio *v15; // [rsp+50h] [rbp+8h]

  v3 = *(GamingAudio ***)(a1 + 8);
  v4 = a3 + 1;
  if ( a3 + 1 != v3 )
  {
    v8 = a3;
    do
    {
      if ( v8 != v4 )
      {
        v9 = *v8;
        v10 = *v4;
        v15 = *v4;
        if ( *v8 )
        {
          LastError = GetLastError();
          GamingAudio::SessionInfoItemDeleter(v9, v12);
          SetLastError(LastError);
          v10 = v15;
        }
        *v8 = v10;
        *v4 = 0LL;
      }
      ++v4;
      ++v8;
    }
    while ( v4 != v3 );
    v3 = *(GamingAudio ***)(a1 + 8);
  }
  v13 = v3 - 1;
  do
  {
    if ( *v13 )
      GamingAudio::SessionInfoItemDeleter(*v13, a2);
    ++v13;
  }
  while ( v13 != v3 );
  *(_QWORD *)(a1 + 8) -= 8LL;
  result = a2;
  *(_QWORD *)a2 = a3;
  return result;
}
