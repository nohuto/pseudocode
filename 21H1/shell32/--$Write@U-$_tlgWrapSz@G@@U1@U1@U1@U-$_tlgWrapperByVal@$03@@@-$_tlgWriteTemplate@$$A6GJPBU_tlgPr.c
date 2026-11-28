/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@333ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C378E5
 * Callers:
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A29D (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR *a9)
{
  const WCHAR *v9; // edx
  _BYTE v13[32]; // [esp+18h] [ebp-74h] BYREF
  const WCHAR *v14; // [esp+38h] [ebp-54h] BYREF
  const WCHAR *v15; // [esp+48h] [ebp-44h] BYREF
  const WCHAR *v16; // [esp+58h] [ebp-34h] BYREF
  const WCHAR *v17[8]; // [esp+68h] [ebp-24h] BYREF

  v17[5] = 0;
  v17[7] = 0;
  v9 = *a8;
  v17[4] = a9;
  v17[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v17, v9);
  _tlgCreate1Sz<unsigned short>(&v16, *a7);
  _tlgCreate1Sz<unsigned short>(&v15, *a6);
  _tlgCreate1Sz<unsigned short>(&v14, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
}
