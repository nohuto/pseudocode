/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800DE724
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800B4880 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800B57B0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x180202AF0 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x180029450 (SHChangeNotifyDeregister.c)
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
