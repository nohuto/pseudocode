/*
 * XREFs of ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SGX$$QA_N@Z @ 0x69A3A07F
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A918 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 */

char __thiscall FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>(_BYTE *this)
{
  struct FileExplorerLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  _BYTE v6[5]; // [esp+Bh] [ebp-Dh] BYREF
  _DWORD v7[2]; // [esp+10h] [ebp-8h] BYREF

  v2 = FileExplorerLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7[1] = 0;
      *(_DWORD *)&v6[1] = v7;
      v6[0] = *this;
      v7[0] = 0x2000000;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
                     v4,
                     (int)dword_69868E1C,
                     0,
                     v4,
                     (int)v6,
                     (int)&v6[1]);
    }
  }
  return (char)v2;
}
