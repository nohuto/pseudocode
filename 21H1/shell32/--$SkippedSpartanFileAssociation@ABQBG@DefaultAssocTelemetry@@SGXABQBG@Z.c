/*
 * XREFs of ??$SkippedSpartanFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z @ 0x69991164
 * Callers:
 *     ?ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z @ 0x69992244 (-ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A68B (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

char __thiscall DefaultAssocTelemetry::SkippedSpartanFileAssociation<unsigned short const * const &>(int *this)
{
  struct DefaultAssocLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int v6; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-8h] BYREF

  v2 = DefaultAssocLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8[1] = 0;
      v6 = (int)v8;
      v7 = *this;
      v8[0] = 0x1000000;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v4,
                     (int)byte_6986C475,
                     0,
                     v4,
                     (int)&v7,
                     (int)&v6);
    }
  }
  return (char)v2;
}
