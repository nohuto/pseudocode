/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800D991C
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800D90FC (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D99F0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x1802510E0 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800C35F0 (SHChangeNotifyDeregister.c)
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
