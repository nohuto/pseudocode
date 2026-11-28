/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@444@Z @ 0x69D0667A
 * Callers:
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QAEXPBGKII@Z @ 0x69D07101 (-StartActivity@BannerEvent@BannerTelemetry@@QAEXPBGKII@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v11; // edx
  _BYTE v14[32]; // [esp+10h] [ebp-84h] BYREF
  int v15; // [esp+30h] [ebp-64h]
  int v16; // [esp+34h] [ebp-60h]
  int v17; // [esp+38h] [ebp-5Ch]
  int v18; // [esp+3Ch] [ebp-58h]
  int v19; // [esp+40h] [ebp-54h]
  int v20; // [esp+44h] [ebp-50h]
  int v21; // [esp+48h] [ebp-4Ch]
  int v22; // [esp+4Ch] [ebp-48h]
  const WCHAR *v23[16]; // [esp+50h] [ebp-44h] BYREF

  v23[13] = 0;
  v23[15] = 0;
  v23[9] = 0;
  v23[11] = 0;
  v23[5] = 0;
  v23[7] = 0;
  v23[12] = a10;
  v11 = *a7;
  v23[14] = (const WCHAR *)4;
  v23[8] = a9;
  v23[10] = (const WCHAR *)4;
  v23[6] = (const WCHAR *)4;
  v23[4] = a8;
  _tlgCreate1Sz<unsigned short>(v23, v11);
  v19 = a6;
  v20 = 0;
  v15 = *a5;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
