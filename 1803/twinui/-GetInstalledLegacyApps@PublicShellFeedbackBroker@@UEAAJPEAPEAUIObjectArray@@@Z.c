/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C49F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1801C1170 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C3F50 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x1801C459C (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1801C47B8 (-GetAtCurrent@-$VectorRangeNoThrow@U-$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@C.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  PublicShellFeedbackBroker *v9; // rcx
  int v10; // r14d
  unsigned int v11; // edi
  unsigned int v12; // ebx
  int v14; // eax
  __int64 v15; // rdx
  CEnumerableObjectCollection *v17; // [rsp+20h] [rbp-60h] BYREF
  struct IFeedbackHubApp *v18; // [rsp+28h] [rbp-58h] BYREF
  void *v19; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  struct Windows::Internal::Feedback::IFeedbackItem *v24; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v21 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
           v23,
           &v21);
    v3 = v6;
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v17);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v7 = v21;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        v6 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 56LL))(v7, &v19);
        v3 = v6;
        if ( v6 >= 0 )
        {
          v20 = 0;
          LODWORD(v23) = 0;
          v24 = 0LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v20;
          hstringHeader.Reserved.Reserved1 = v19;
          v8 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v19 + 56LL))(
                 v19,
                 &hstringHeader.Reserved.Reserved2[8]);
          **(_DWORD **)&hstringHeader.Reserved.Reserved2[16] = v8;
          wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
            (__int64 *)&hstringHeader,
            0);
          v10 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
          v11 = 0;
          v12 = 0;
          while ( (int)**(_DWORD **)&hstringHeader.Reserved.Reserved2[16] >= 0 && v12 != v10 )
          {
            v18 = 0LL;
            v14 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v9, v24, &v18);
            v3 = v14;
            if ( v14 < 0 )
            {
              v15 = 138LL;
              goto LABEL_20;
            }
            v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IFeedbackHubApp *))(*(_QWORD *)v17 + 40LL))(
                    v17,
                    v18);
            v3 = v14;
            if ( v14 < 0 )
            {
              v15 = 139LL;
LABEL_20:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v15,
                (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                (const char *)(unsigned int)v14);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              goto LABEL_26;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            v12 = ++v11;
            wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
              (__int64 *)&hstringHeader,
              v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          v6 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v17)(
                 v17,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a2);
          v3 = v6;
          if ( v6 >= 0 )
          {
            v3 = 0;
            goto LABEL_26;
          }
          v4 = 142LL;
        }
        else
        {
          v4 = 130LL;
        }
      }
      else
      {
        v4 = 129LL;
      }
    }
    else
    {
      v4 = 127LL;
    }
    v5 = (unsigned int)v6;
  }
  else
  {
    v3 = -2147024809;
    v4 = 122LL;
    v5 = 2147942487LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)v5);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v3;
}
