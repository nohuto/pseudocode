/*
 * XREFs of ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180428544
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180428900 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHChangeNotifyRegister @ 0x1800613D0 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801CB08C (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180428A40 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CInsertDiscDialog::_OnDialogCreated(CInsertDiscDialog *this, HWND a2)
{
  ITEMIDLIST *v3; // rax
  GUID *v4; // rcx
  unsigned int v5; // edi
  HWND v6; // rax
  ULONG v7; // eax
  __int64 v8; // r9
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 4) = a2;
  v3 = (ITEMIDLIST *)operator new(0x28uLL);
  pshcne.pidl = v3;
  v4 = (GUID *)v3;
  if ( v3 )
  {
    *(_DWORD *)&v3[4].mkid.cb = 0;
    *(_QWORD *)&v3->mkid.cb = &CSuppressAutoplay::`vftable';
    *(_DWORD *)v3[2].mkid.abID = 1;
    *(_DWORD *)v3[10].mkid.abID = 0;
    *(GUID *)((char *)&v3[5].mkid.cb + 1) = GUID_NULL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 8) = v4;
  if ( v4 )
  {
    *(_DWORD *)&v4->Data4[4] = *(_DWORD *)this;
    v4[1] = CLSID_InsertDiscDialogCancelAutoPlay;
    CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v4);
  }
  v5 = -2147467259;
  v6 = (HWND)SHCreateWorkerWindowW(CInsertDiscDialog::s_InsertDiscDlgWorkerWndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 10) = v6;
  if ( v6 )
  {
    pshcne.pidl = (LPCITEMIDLIST)*((_QWORD *)this + 2);
    pshcne.fRecursive = 1;
    v7 = SHChangeNotifyRegister(v6, 32771, 32, 0x401u, 1, &pshcne);
    *((_DWORD *)this + 18) = v7;
    if ( v7 )
    {
      v5 = 0;
      if ( *((_DWORD *)this + 7) )
        SHInvokeCommandOnPidl(*((HWND *)this + 4), 0, *((LPCITEMIDLIST *)this + 2), v8, "eject");
    }
  }
  return v5;
}
