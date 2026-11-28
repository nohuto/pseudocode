/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800EEFE4
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800EE77C (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800EF1D0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x180278040 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18005F1C0 (SHChangeNotifyDeregister.c)
 */

void __fastcall CFSNotifyHelper::_UnRegisterFSNotify(CFSNotifyHelper *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 2) = 0;
  }
}
