/*
 * XREFs of wil::RunWhenCompleteNoThrow_IUnknown__lambda_aa7bacc618b12d9fb6b146c6414c5900___ @ 0x180070B34
 * Callers:
 *     ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073B50 (-SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180068834 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V?$function@$$A6AXJ@Z@wistd@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@$$QEAV?$function@$$A6AXJ@Z@wistd@@@Z @ 0x180070A30 (--$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V-$function@$$A6AXJ@Z@w.c)
 */

__int64 __fastcall wil::RunWhenCompleteNoThrow_IUnknown__lambda_aa7bacc618b12d9fb6b146c6414c5900___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _QWORD v6[14]; // [rsp+20h] [rbp-88h] BYREF

  v6[0] = off_1802973F8;
  v2 = *a2;
  *a2 = 0LL;
  v6[1] = v2;
  v6[2] = a2[1];
  v6[13] = v6;
  v3 = wil::details::RunWhenCompleteAction<IUnknown,Windows::Foundation::IAsyncAction *,wistd::function<void (long)>>(
         a1,
         (__int64)v6);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v6, v4);
  return v3;
}
