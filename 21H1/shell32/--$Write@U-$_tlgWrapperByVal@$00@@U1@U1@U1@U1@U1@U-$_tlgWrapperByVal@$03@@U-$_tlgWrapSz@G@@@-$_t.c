/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@33333ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x69BF43CE
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF5410 (-NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibr.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        const WCHAR **a12)
{
  _BYTE v15[32]; // [esp+8h] [ebp-A4h] BYREF
  int v16; // [esp+28h] [ebp-84h]
  int v17; // [esp+2Ch] [ebp-80h]
  int v18; // [esp+30h] [ebp-7Ch]
  int v19; // [esp+34h] [ebp-78h]
  int v20; // [esp+38h] [ebp-74h]
  int v21; // [esp+3Ch] [ebp-70h]
  int v22; // [esp+40h] [ebp-6Ch]
  int v23; // [esp+44h] [ebp-68h]
  int v24; // [esp+48h] [ebp-64h]
  int v25; // [esp+4Ch] [ebp-60h]
  int v26; // [esp+50h] [ebp-5Ch]
  int v27; // [esp+54h] [ebp-58h]
  int v28; // [esp+58h] [ebp-54h]
  int v29; // [esp+5Ch] [ebp-50h]
  int v30; // [esp+60h] [ebp-4Ch]
  int v31; // [esp+64h] [ebp-48h]
  int v32; // [esp+68h] [ebp-44h]
  int v33; // [esp+6Ch] [ebp-40h]
  int v34; // [esp+70h] [ebp-3Ch]
  int v35; // [esp+74h] [ebp-38h]
  int v36; // [esp+78h] [ebp-34h]
  int v37; // [esp+7Ch] [ebp-30h]
  int v38; // [esp+80h] [ebp-2Ch]
  int v39; // [esp+84h] [ebp-28h]
  int v40; // [esp+88h] [ebp-24h]
  int v41; // [esp+8Ch] [ebp-20h]
  int v42; // [esp+90h] [ebp-1Ch]
  int v43; // [esp+94h] [ebp-18h]
  const WCHAR *v44; // [esp+98h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v44, *a12);
  v40 = a11;
  v36 = a10;
  v32 = a9;
  v28 = a8;
  v24 = a7;
  v20 = a6;
  v16 = a5;
  v41 = 0;
  v42 = 4;
  v43 = 0;
  v37 = 0;
  v38 = 1;
  v39 = 0;
  v33 = 0;
  v34 = 1;
  v35 = 0;
  v29 = 0;
  v30 = 1;
  v31 = 0;
  v25 = 0;
  v26 = 1;
  v27 = 0;
  v21 = 0;
  v22 = 1;
  v23 = 0;
  v17 = 0;
  v18 = 1;
  v19 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v15);
}
