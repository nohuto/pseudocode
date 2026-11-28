/*
 * XREFs of ??$FolderView_ColumnHeaderClicked@PAG@FileExplorerTelemetry@@SGX$$QAPAG@Z @ 0x69A39D2B
 * Callers:
 *     ?FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A3E41E (-FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A68B (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

char __thiscall FileExplorerTelemetry::FolderView_ColumnHeaderClicked<unsigned short *>(int *this)
{
  struct FileExplorerLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  _DWORD v6[2]; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  v2 = FileExplorerLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6[1] = 0;
      v8 = (int)v6;
      v7 = *this;
      v6[0] = 0x2000000;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v4,
                     (int)byte_69868E61,
                     0,
                     v4,
                     (int)&v7,
                     (int)&v8);
    }
  }
  return (char)v2;
}
