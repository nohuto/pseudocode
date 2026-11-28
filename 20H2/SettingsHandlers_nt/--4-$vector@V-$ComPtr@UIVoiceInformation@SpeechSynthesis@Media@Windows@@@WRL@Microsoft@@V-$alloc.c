/*
 * XREFs of ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007945C
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180073C90 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007AB80 (--$_Uninit_copy@PEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@P.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 **__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
        __int64 **a1,
        __int64 **a2)
{
  __int64 *v4; // r14
  __int64 *v5; // r12
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  char *v22; // rax

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = a1[1];
    v7 = *a1;
    if ( *a2 == v5 )
    {
      if ( v7 != v6 )
      {
        do
        {
          v8 = *v7;
          if ( *v7 )
          {
            *v7 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          ++v7;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      a1[1] = v7;
    }
    else
    {
      v10 = v5 - v4;
      v11 = v6 - v7;
      if ( v10 > v11 )
      {
        if ( v10 > a1[2] - v7 )
        {
          if ( v7 )
          {
            if ( v7 != v6 )
            {
              do
              {
                v19 = *v7;
                if ( *v7 )
                {
                  *v7 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
                ++v7;
              }
              while ( v7 != v6 );
              v7 = *a1;
            }
            operator delete(v7);
          }
          v20 = a2[1] - *a2;
          *a1 = 0LL;
          a1[1] = 0LL;
          a1[2] = 0LL;
          if ( v20 )
          {
            if ( v20 > 0x1FFFFFFFFFFFFFFFLL )
              std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
            v21 = 8 * v20;
            v22 = (char *)operator new(8 * v20);
            if ( !v22 )
              std::_Xbad_alloc();
            *a1 = (__int64 *)v22;
            a1[1] = (__int64 *)v22;
            a1[2] = (__int64 *)&v22[v21];
            try
            {
              a1[1] = (__int64 *)std::_Uninit_copy<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
                                   *a2,
                                   a2[1],
                                   v22);
            }
            catch ( ... )
            {
              std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(a1);
              throw;
            }
          }
        }
        else
        {
          v16 = &v4[v11];
          if ( v4 != v16 )
          {
            do
            {
              v17 = *v7;
              v18 = *v4;
              if ( *v7 != *v4 )
              {
                if ( v18 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(*v4);
                  v17 = *v7;
                }
                *v7 = v18;
                if ( v17 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
              ++v7;
              ++v4;
            }
            while ( v4 != v16 );
            v6 = a1[1];
            v5 = a2[1];
          }
          a1[1] = (__int64 *)std::_Uninit_copy<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
                               v16,
                               v5,
                               v6);
        }
      }
      else
      {
        do
        {
          v12 = *v7;
          v13 = *v4;
          if ( *v7 != *v4 )
          {
            if ( v13 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(*v4);
              v12 = *v7;
            }
            *v7 = v13;
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ++v7;
          ++v4;
        }
        while ( v4 != v5 );
        v14 = a1[1];
        while ( v7 != v14 )
        {
          v15 = *v7;
          if ( *v7 )
          {
            *v7 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v7;
        }
        a1[1] = &(*a1)[a2[1] - *a2];
      }
    }
  }
  return a1;
}
