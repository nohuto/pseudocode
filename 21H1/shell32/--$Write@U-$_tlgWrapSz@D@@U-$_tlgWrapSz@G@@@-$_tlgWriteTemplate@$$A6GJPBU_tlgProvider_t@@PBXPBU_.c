/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A3A0E1
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z @ 0x69A44E49 (-Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const char **a5,
        const WCHAR **a6)
{
  const char *v8; // edx
  int v9; // ecx
  _BYTE v11[32]; // [esp+8h] [ebp-44h] BYREF
  const char *v12; // [esp+28h] [ebp-24h]
  int v13; // [esp+2Ch] [ebp-20h]
  int v14; // [esp+30h] [ebp-1Ch]
  int v15; // [esp+34h] [ebp-18h]
  const WCHAR *v16; // [esp+38h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v16, *a6);
  v8 = *a5;
  if ( *a5 )
  {
    v9 = &(*a5)[strlen(*a5) + 1] - v8;
  }
  else
  {
    v8 = word_6984B622;
    v9 = 1;
  }
  v12 = v8;
  v14 = v9;
  v13 = 0;
  v15 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
}
