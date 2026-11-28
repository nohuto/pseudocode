/*
 * XREFs of ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801B38F0
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7090 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180044480 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B1420 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CCDBurn::_OnSetActiveWaitForMedia(CCDBurn *this, HWND a2, HWND a3)
{
  HWND Parent; // rax
  ULONG v6; // eax
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-20h] BYREF

  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 180) = 0;
  *((_DWORD *)this + 181) = 0;
  *((_DWORD *)this + 182) = 0;
  PostMessageW(a2, 0x470u, 0LL, 2LL);
  Parent = GetParent(a3);
  PostMessageW(Parent, 0x471u, 1uLL, 0LL);
  if ( (int)CCDBurn::_GetIDListForVolumeName((char *)this + 132, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    pshcne.pidl = (LPCITEMIDLIST)pv;
    pshcne.fRecursive = 1;
    *((_DWORD *)this + 180) = SHChangeNotifyRegister(a3, 32771, 32, 0x401u, 1, &pshcne);
    v6 = SHChangeNotifyRegister(a3, 32771, 64, 0x402u, 1, &pshcne);
    v7 = pv;
    *((_DWORD *)this + 181) = v6;
    CoTaskMemFree(v7);
  }
}
