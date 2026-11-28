/*
 * XREFs of ??$SetAppAsRecommendedDefaultFailed@AAPBGAAPBGPAGPAGPAGPAG@DefaultAssocTelemetry@@SGXAAPBG0$$QAPAG111@Z @ 0x69992451
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33333ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A3152 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 */

char __fastcall DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  struct DefaultAssocLogging *v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _DWORD v12[3]; // [esp+8h] [ebp-28h] BYREF
  int v13; // [esp+14h] [ebp-1Ch] BYREF
  int v14; // [esp+18h] [ebp-18h] BYREF
  int v15; // [esp+1Ch] [ebp-14h] BYREF
  int v16; // [esp+20h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-Ch] BYREF
  int v18; // [esp+28h] [ebp-8h] BYREF
  _DWORD *v19; // [esp+2Ch] [ebp-4h] BYREF

  v8 = DefaultAssocLogging::Instance();
  v9 = (_QWORD *)*((_DWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = _tlgKeywordOn(v9, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v12[1] = 0;
      v19 = v12;
      v12[0] = 0x1000000;
      v18 = *a6;
      v17 = *a5;
      v16 = *a4;
      v15 = *a3;
      v14 = *a2;
      v13 = *a1;
      LOBYTE(v8) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v10,
                     (int)byte_6986C945,
                     v10,
                     v10,
                     &v13,
                     &v14,
                     &v15,
                     &v16,
                     &v17,
                     &v18,
                     (int *)&v19);
    }
  }
  return (char)v8;
}
