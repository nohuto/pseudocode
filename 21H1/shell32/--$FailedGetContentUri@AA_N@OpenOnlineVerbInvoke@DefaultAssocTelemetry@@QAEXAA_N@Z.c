/*
 * XREFs of ??$FailedGetContentUri@AA_N@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QAEXAA_N@Z @ 0x6998FE4C
 * Callers:
 *     ?Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99E40 (-Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A918 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 */

char __thiscall DefaultAssocTelemetry::OpenOnlineVerbInvoke::FailedGetContentUri<bool &>(_DWORD *this, _BYTE *a2)
{
  struct DefaultAssocLogging *v3; // eax
  _QWORD *v4; // ecx
  int v5; // ecx
  _BYTE v7[5]; // [esp+Bh] [ebp-Dh] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-8h] BYREF

  v3 = DefaultAssocLogging::Instance();
  v4 = (_QWORD *)*((_DWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = _tlgKeywordOn(v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v8[1] = 0;
      *(_DWORD *)&v7[1] = v8;
      v8[0] = 0x1000000;
      v7[0] = *a2;
      LOBYTE(v3) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
                     v5,
                     (int)&byte_6986B22B,
                     (LPCGUID)(this[6] + 8),
                     v5,
                     (int)v7,
                     (int)&v7[1]);
    }
  }
  return (char)v3;
}
