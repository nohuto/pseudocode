/*
 * XREFs of wil::RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___ @ 0x18007032C
 * Callers:
 *     ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071C40 (-SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x180068AC0 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ??$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V?$function@$$A6AXJ@Z@wistd@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@$$QEAV?$function@$$A6AXJ@Z@wistd@@@Z @ 0x18007021C (--$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V-$function@$$A6AXJ@Z@w.c)
 */

__int64 __fastcall wil::RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  v4[0] = off_180294810;
  v4[1] = *a2;
  v4[13] = v4;
  v2 = wil::details::RunWhenCompleteAction<IUnknown,Windows::Foundation::IAsyncAction *,wistd::function<void (long)>>(
         a1,
         (__int64)v4);
  wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v4);
  return v2;
}
