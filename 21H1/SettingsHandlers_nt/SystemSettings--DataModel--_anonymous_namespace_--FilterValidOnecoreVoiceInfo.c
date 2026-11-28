/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x180073008
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800739D0 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice @ 0x180072E48 (SystemSettings--DataModel--_anonymous_namespace_--IsFunctionalVoice.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A214 (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // eax
  const char *v4; // r9
  wil::details::in1diag3 *v5; // rcx
  char *v6; // r14
  __int64 *i; // rsi
  char *j; // rbx
  __int64 *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rbx
  char *v13; // rdi
  __int64 v14; // rcx
  char *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *k; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  char v23; // [rsp+28h] [rbp-50h] BYREF
  __int64 v24; // [rsp+30h] [rbp-48h]
  HSTRING_HEADER v25; // [rsp+38h] [rbp-40h] BYREF
  HSTRING v26; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v24 = -2LL;
  v22 = 0LL;
  v26 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &v25, &v26);
  try
  {
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    }
    else
    {
      v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
             v26,
             &v22);
      v5 = retaddr;
      if ( v3 >= 0 )
      {
        v6 = *(char **)(a1 + 8);
        for ( i = *(__int64 **)a1; i != (__int64 *)v6; ++i )
        {
          if ( !SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v22) )
          {
            if ( i != (__int64 *)v6 )
            {
              for ( j = (char *)(i + 1); j != v6; j += 8 )
              {
                if ( SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v22) )
                {
                  v9 = i++;
                  if ( &v23 == j )
                  {
                    v10 = 0LL;
                  }
                  else
                  {
                    v10 = *(_QWORD *)j;
                    *(_QWORD *)j = 0LL;
                  }
                  v11 = *v9;
                  *v9 = v10;
                  if ( v11 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
              }
            }
            break;
          }
        }
        v12 = *(__int64 **)a1;
        if ( i == *(__int64 **)a1 && (v13 = *(char **)(a1 + 8), v6 == v13) )
        {
          if ( v12 != (__int64 *)v13 )
          {
            do
            {
              v14 = *v12;
              if ( *v12 )
              {
                *v12 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              ++v12;
            }
            while ( v12 != (__int64 *)v13 );
            v12 = *(__int64 **)a1;
          }
          *(_QWORD *)(a1 + 8) = v12;
        }
        else if ( i != (__int64 *)v6 )
        {
          v15 = *(char **)(a1 + 8);
          if ( v6 != v15 )
          {
            do
            {
              v16 = 0LL;
              if ( &v23 != v6 )
              {
                v16 = *(_QWORD *)v6;
                *(_QWORD *)v6 = 0LL;
              }
              v17 = *i;
              *i = v16;
              if ( v17 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              ++i;
              v6 += 8;
            }
            while ( v6 != v15 );
            v15 = *(char **)(a1 + 8);
          }
          for ( k = i; k != (__int64 *)v15; ++k )
          {
            v19 = *k;
            if ( *k )
            {
              *k = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          *(_QWORD *)(a1 + 8) = i;
        }
        v20 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x85,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    JUMPOUT(0x180073230LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8E,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v4);
  }
  return result;
}
