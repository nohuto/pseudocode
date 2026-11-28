/*
 * XREFs of ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803C7FAC
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803C82B0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803C7A34 (--$_Uninit_copy@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 *     ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x1803CAAD0 (-_Buy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$alloc.c)
 *     ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1803CAFC0 (-clear@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::operator=(
        __int64 a1,
        __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r12
  __int64 *v7; // r15
  __int64 *v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // r13
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = a1;
  if ( (__int64 **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear();
    }
    else
    {
      v7 = *(__int64 **)(a1 + 8);
      v8 = *(__int64 **)a1;
      v9 = ((__int64)v7 - *(_QWORD *)a1) >> 3;
      v10 = v5 - v4;
      if ( v10 > v9 )
      {
        if ( v10 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 3 )
        {
          if ( v8 )
          {
            if ( v8 != v7 )
            {
              do
              {
                v17 = *v8;
                if ( *v8 )
                {
                  *v8 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                }
                ++v8;
              }
              while ( v8 != v7 );
              v8 = *(__int64 **)a1;
            }
            operator delete(v8);
          }
          if ( (unsigned __int8)std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(
                                  a1,
                                  a2[1] - *a2) )
          {
            try
            {
              *(_QWORD *)(a1 + 8) = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                      *a2,
                                      a2[1],
                                      *(__int64 **)a1);
            }
            catch ( ... )
            {
              std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy(v18);
              throw;
            }
          }
        }
        else
        {
          v14 = &v4[v9];
          if ( v4 != v14 )
          {
            do
            {
              v15 = *v4;
              if ( *v8 != *v4 )
              {
                v18 = *v4;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
                v16 = *v8;
                *v8 = v15;
                if ( v16 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ++v8;
              ++v4;
            }
            while ( v4 != v14 );
            v7 = *(__int64 **)(a1 + 8);
            v5 = a2[1];
          }
          *(_QWORD *)(a1 + 8) = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                  v14,
                                  v5,
                                  v7);
        }
      }
      else
      {
        if ( v4 != v5 )
        {
          do
          {
            v11 = *v4;
            if ( *v8 != *v4 )
            {
              v18 = *v4;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
              v12 = *v8;
              *v8 = v11;
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            ++v8;
            ++v4;
          }
          while ( v4 != v5 );
          v7 = *(__int64 **)(a1 + 8);
        }
        while ( v8 != v7 )
        {
          v13 = *v8;
          if ( *v8 )
          {
            *v8 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ++v8;
        }
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 8 * (a2[1] - *a2);
      }
    }
  }
  return a1;
}
