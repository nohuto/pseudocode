/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A258D1
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6990A6D9 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6991DCD5 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69922466 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69A441FC (-ReportStopActivity@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        int a4,
        int *a5,
        int a6,
        int a7,
        const char **a8,
        const WCHAR **a9)
{
  const char *v11; // edx
  int v12; // ecx
  _BYTE v14[32]; // [esp+Ch] [ebp-74h] BYREF
  int v15; // [esp+2Ch] [ebp-54h]
  int v16; // [esp+30h] [ebp-50h]
  int v17; // [esp+34h] [ebp-4Ch]
  int v18; // [esp+38h] [ebp-48h]
  int v19; // [esp+3Ch] [ebp-44h]
  int v20; // [esp+40h] [ebp-40h]
  int v21; // [esp+44h] [ebp-3Ch]
  int v22; // [esp+48h] [ebp-38h]
  int v23; // [esp+4Ch] [ebp-34h]
  int v24; // [esp+50h] [ebp-30h]
  int v25; // [esp+54h] [ebp-2Ch]
  int v26; // [esp+58h] [ebp-28h]
  const char *v27; // [esp+5Ch] [ebp-24h]
  int v28; // [esp+60h] [ebp-20h]
  int v29; // [esp+64h] [ebp-1Ch]
  int v30; // [esp+68h] [ebp-18h]
  const WCHAR *v31; // [esp+6Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v31, *a9);
  v11 = *a8;
  if ( *a8 )
  {
    v12 = &(*a8)[strlen(*a8) + 1] - v11;
  }
  else
  {
    v11 = word_6984B622;
    v12 = 1;
  }
  v23 = a7;
  v19 = a6;
  v29 = v12;
  v15 = *a5;
  v27 = v11;
  v28 = 0;
  v30 = 0;
  v24 = 0;
  v25 = 4;
  v26 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v14);
}
