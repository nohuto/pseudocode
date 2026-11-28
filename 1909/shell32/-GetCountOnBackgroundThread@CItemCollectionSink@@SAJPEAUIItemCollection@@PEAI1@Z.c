/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802485CC
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18024A628 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_716e7a47e0b90e01e74193386198bdde_::operator() @ 0x1802C313C (_lambda_716e7a47e0b90e01e74193386198bdde_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802C4040 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006DE1C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x180247200 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x180247430 (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 */

__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v3; // r14
  const char *v6; // r9
  int LastError; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  struct IItemCollection *v17; // [rsp+40h] [rbp-19h] BYREF
  int v18; // [rsp+48h] [rbp-11h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h] BYREF
  char *v21; // [rsp+60h] [rbp+7h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+Fh]
  CDeferredCollectionNotifier *v23; // [rsp+70h] [rbp+17h] BYREF
  int v24; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0;
  v3 = (unsigned int *)&v24;
  v24 = 0;
  v17 = a1;
  if ( a2 )
    v3 = a2;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hObject )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x134,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\dataaccesshelpers.h",
                  v6);
    goto LABEL_26;
  }
  v20 = 0LL;
  v19 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1)(
         a1,
         &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9,
         &v20) < 0 )
  {
    v21 = (char *)hObject;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
            &v19,
            (__int64 *)&v21);
    LastError = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 326LL;
      goto LABEL_34;
    }
    v21 = (char *)v19;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
            &v23,
            &v17,
            (struct IUnknown **)&v21);
    LastError = v12;
    if ( v12 < 0 )
    {
      v9 = (unsigned int)v12;
      v10 = 327LL;
      goto LABEL_34;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v20 + 24LL))(v20, hObject);
    LastError = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 322LL;
      goto LABEL_34;
    }
  }
  v18 = 0;
  v13 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
          a1,
          1LL,
          0LL,
          a3,
          &v18,
          v3);
  LastError = v13;
  if ( v13 < 0 )
  {
    v9 = (unsigned int)v13;
    v10 = 331LL;
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v18 )
      goto LABEL_22;
    SHProcessMessagesUntilEvent(0LL, hObject, 0xFFFFFFFF);
    if ( !v20 )
      break;
    v14 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v20 + 40LL))(v20, &v21);
    LastError = v14;
    if ( v14 < 0 )
    {
      v9 = (unsigned int)v14;
      v10 = 343LL;
      goto LABEL_34;
    }
    LastError = (int)v21;
    if ( (int)v21 < 0 )
    {
      v10 = 344LL;
      goto LABEL_33;
    }
LABEL_19:
    v15 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
            a1,
            1LL,
            0LL,
            a3,
            &v18,
            v3);
    LastError = v15;
    if ( v15 == -2147020590 )
    {
      *a3 = 0;
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      LastError = 0;
      goto LABEL_23;
    }
    if ( v15 < 0 )
    {
      v9 = (unsigned int)v15;
      v10 = 360LL;
      goto LABEL_34;
    }
  }
  LastError = *(_DWORD *)(v19 + 56);
  if ( LastError >= 0 )
    goto LABEL_19;
  v10 = 349LL;
LABEL_33:
  v9 = (unsigned int)LastError;
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\dataaccesshelpers.h",
    (const char *)v9);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  if ( v20 )
    (*(void (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v20 + 32LL))(v20, hObject);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
LABEL_26:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)LastError;
}
