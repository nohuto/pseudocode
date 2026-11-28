/*
 * XREFs of ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x69B36C48
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z @ 0x69B38010 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A601C8 (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x69B36EB3 (--0-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QAE@XZ @ 0x69B36F5D (--1-$CAutoMemPtr@VCAConfirmCommonDlg@@@@QAE@XZ.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x69B38658 (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __userpurge wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>@<eax>(
        int a1@<edx>,
        ULONG a2@<ebp>,
        unsigned int a3@<edi>,
        const char *a4@<esi>,
        ULONG a5,
        _DWORD *a6)
{
  _DWORD *v6; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  int v10; // esi
  WNF_CHANGE_STAMP v11; // ecx
  NTSTATUS v12; // eax
  void *v13; // esi
  _DWORD *v14; // eax
  unsigned int v16; // [esp-64h] [ebp-70h]
  const char *v17; // [esp-60h] [ebp-6Ch]
  int v18; // [esp-5Ch] [ebp-68h]
  _DWORD *v21; // [esp-20h] [ebp-2Ch]
  PVOID v22; // [esp-1Ch] [ebp-28h]
  PVOID v23; // [esp-14h] [ebp-20h] BYREF
  char v24; // [esp-10h] [ebp-1Ch]
  _DWORD *v25; // [esp-Ch] [ebp-18h] BYREF
  ULONG v26[5]; // [esp-8h] [ebp-14h] BYREF
  void *retaddr; // [esp+Ch] [ebp+0h]

  v26[2] = a2;
  v26[3] = (ULONG)retaddr;
  v6 = a6;
  *a6 = 0;
  v21 = v6;
  v8 = operator new(0x50u);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0;
    *v8 = &wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::`vftable';
    wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(
      v8 + 2,
      a1);
  }
  else
  {
    v9 = 0;
  }
  v25 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)v10,
      a3,
      a4,
      (int)v21);
    goto LABEL_18;
  }
  v11 = a5;
  if ( a5 == -1 )
  {
    v26[0] = 0;
    v12 = NtQueryWnfStateData(&WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0, 0, &a5, 0, v26);
    v10 = v12 | 0x10000000;
    if ( v12 < 0 && v10 != -805306333 )
      goto LABEL_9;
    v11 = a5;
  }
  v24 = 1;
  v23 = 0;
  v13 = (void *)RtlSubscribeWnfStateChangeNotification(
                  &v23,
                  WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED,
                  v11,
                  (PWNF_USER_CALLBACK)lambda_3fc0ab1ef6612611fc6fb3ccd011a839_::_lambda_invoker_stdcall_,
                  v9,
                  0,
                  0,
                  0);
  if ( v24 )
  {
    v22 = v23;
    v14 = v9 + 1;
    v26[0] = (ULONG)(v9 + 1);
    if ( v9[1] )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v14 = (_DWORD *)v26[0];
    }
    *v14 = v22;
  }
  if ( (int)v13 >= 0 )
  {
    v25 = 0;
    v10 = 0;
    *v21 = v9;
  }
  else
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            v13,
            v16,
            v17,
            v18);
  }
LABEL_18:
  CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(&v25);
  return v10;
}
