/*
 * XREFs of ??$ResetToRecommendedProgId@AAPBGAAPAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXAAPBGAAPAG@Z @ 0x69AB6DC1
 * Callers:
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3@Z @ 0x69AB6E21 (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EV.c)
 */

char __thiscall DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
        _DWORD *this,
        int *a2,
        int *a3)
{
  struct DefaultAssocLogging *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = DefaultAssocLogging::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a3;
      v9 = *a2;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v6,
                     (LPCGUID)(this[6] + 8),
                     v6,
                     (int)&v9,
                     (int)&v8);
    }
  }
  return (char)v4;
}
