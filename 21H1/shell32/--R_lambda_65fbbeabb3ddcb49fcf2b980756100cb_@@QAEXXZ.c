/*
 * XREFs of ??R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ @ 0x6998B2C6
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x6998F6F0 (-Run@-$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsTriggerStorageCleanupPresent@0 @ 0x6998112A (_IsTriggerStorageCleanupPresent@0.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x69A79E7F (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x69A7A82F (-ContinueOnCurrentThread@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXHJ@Z @ 0x69A7AE3A (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXHJ@Z.c)
 */

void __thiscall _lambda_65fbbeabb3ddcb49fcf2b980756100cb_::operator()(struct wil::details::IFailureCallback *this)
{
  int v2; // esi
  int v3; // ecx
  unsigned __int8 v4; // al
  const void *v5; // ecx
  int v6; // ebx
  unsigned int v7; // [esp+0h] [ebp-5Ch]
  struct _SECURITY_ATTRIBUTES *v8; // [esp+4h] [ebp-58h]
  _BYTE v9[36]; // [esp+10h] [ebp-4Ch] BYREF
  _DWORD v10[5]; // [esp+34h] [ebp-28h] BYREF
  unsigned __int16 v11[8]; // [esp+48h] [ebp-14h] BYREF
  int v12; // [esp+58h] [ebp-4h]

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    this,
    (wil::details::StoredCallContextInfo *)v9);
  v2 = 0;
  v12 = 0;
  v4 = IsTriggerStorageCleanupPresent(v3);
  v6 = v4;
  if ( v4 )
  {
    v10[0] = 20;
    v10[1] = 0;
    v10[3] = 1;
    v10[4] = 1;
    v10[2] = 0;
    v2 = TriggerStorageCleanup(v10);
  }
  *(_DWORD *)v11 = 3;
  _RegSetKeyValueWithSDDL(
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_6984DE68,
    4u,
    v11,
    4u,
    v5,
    v7,
    v8);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(this, v6, v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
}
