/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800E41E4
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800E3F20 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800E4204 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x18024B310 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800999D0 (SHChangeNotifyDeregister.c)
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
