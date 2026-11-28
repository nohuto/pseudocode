/*
 * XREFs of ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F4FC
 * Callers:
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x180040E68 (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ??$_Copy_impl@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@00@Z @ 0x18003DF9C (--$_Copy_impl@PEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEA.c)
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003E3E8 (--$_Uninit_copy@PEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@P.c)
 *     ?_Buy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x180043CEC (-_Buy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$al.c)
 *     ?clear@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180044108 (-clear@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Destroy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@0@Z @ 0x1800E655C (-_Destroy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 */

__int64 **__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
        __int64 **a1,
        __int64 **a2)
{
  __int64 *v4; // rcx
  char *v5; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 *v9; // rax
  __int64 v10; // rcx
  char *v11; // rbx

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = (char *)a2[1];
    if ( v4 == (__int64 *)v5 )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::clear(a1);
    }
    else
    {
      v7 = (v5 - (char *)v4) >> 3;
      v8 = a1[1] - *a1;
      if ( v7 > v8 )
      {
        if ( v7 > a1[2] - *a1 )
        {
          if ( *a1 )
          {
            std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Destroy(
              v4,
              *a1,
              a1[1]);
            operator delete(*a1);
            v5 = (char *)a2[1];
            v4 = *a2;
          }
          if ( (unsigned __int8)std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy(
                                  a1,
                                  (v5 - (char *)v4) >> 3) )
          {
            try
            {
              a1[1] = std::_Uninit_copy<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
                        *a2,
                        a2[1],
                        *a1);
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
          v11 = (char *)&v4[v8];
          std::_Copy_impl<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *>(
            (char *)v4,
            v11,
            *a1);
          a1[1] = std::_Uninit_copy<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
                    (__int64 *)v11,
                    a2[1],
                    a1[1]);
        }
      }
      else
      {
        v9 = std::_Copy_impl<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *>(
               (char *)v4,
               v5,
               *a1);
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Destroy(
          v10,
          v9,
          a1[1]);
        a1[1] = &(*a1)[a2[1] - *a2];
      }
    }
  }
  return a1;
}
