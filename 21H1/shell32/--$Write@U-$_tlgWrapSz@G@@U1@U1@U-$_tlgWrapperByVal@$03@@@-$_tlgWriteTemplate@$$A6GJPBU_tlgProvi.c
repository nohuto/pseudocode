/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C37979
 * Callers:
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A4A1 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3B1F5 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR *a8)
{
  const WCHAR *v8; // edx
  _BYTE v12[32]; // [esp+14h] [ebp-64h] BYREF
  const WCHAR *v13; // [esp+34h] [ebp-44h] BYREF
  const WCHAR *v14; // [esp+44h] [ebp-34h] BYREF
  const WCHAR *v15[8]; // [esp+54h] [ebp-24h] BYREF

  v15[5] = 0;
  v15[7] = 0;
  v8 = *a7;
  v15[4] = a8;
  v15[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v15, v8);
  _tlgCreate1Sz<unsigned short>(&v14, *a6);
  _tlgCreate1Sz<unsigned short>(&v13, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
}
