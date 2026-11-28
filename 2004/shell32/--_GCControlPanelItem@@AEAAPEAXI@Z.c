/*
 * XREFs of ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x18010C804
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E3554 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x1804141FC (-Release@CControlPanelItem@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelItem *__fastcall CControlPanelItem::`scalar deleting destructor'(CControlPanelItem *this)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)this + 258);
  if ( v2 )
    DestroyIcon(v2);
  v3 = (HICON)*((_QWORD *)this + 259);
  if ( v3 )
    DestroyIcon(v3);
  CoTaskMemFree(*((LPVOID *)this + 260));
  CoTaskMemFree(*((LPVOID *)this + 262));
  CoTaskMemFree(*((LPVOID *)this + 263));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x848);
  return this;
}
