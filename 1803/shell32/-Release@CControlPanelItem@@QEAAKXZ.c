/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x1800BB4F4
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x1800BB150 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800BB1E8 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x180383A30 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this)
{
  unsigned __int32 v2; // edi
  HICON v3; // rcx
  HICON v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v2 && this )
  {
    v3 = (HICON)*((_QWORD *)this + 258);
    if ( v3 )
      DestroyIcon(v3);
    v4 = (HICON)*((_QWORD *)this + 259);
    if ( v4 )
      DestroyIcon(v4);
    CoTaskMemFree(*((LPVOID *)this + 260));
    CoTaskMemFree(*((LPVOID *)this + 262));
    CoTaskMemFree(*((LPVOID *)this + 263));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
