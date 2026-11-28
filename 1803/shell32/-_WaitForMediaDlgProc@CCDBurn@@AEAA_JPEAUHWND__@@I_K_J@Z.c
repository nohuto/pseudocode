/*
 * XREFs of ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801733D8
 * Callers:
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180174070 (-s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x180029450 (SHChangeNotifyDeregister.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x180166C74 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x180166D04 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180169D8C (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18016D2C8 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x18016D978 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x18016F0E8 (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x18016F928 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x180171928 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x180171A8C (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x18017326C (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 */

__int64 __fastcall CCDBurn::_WaitForMediaDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  HWND Parent; // rax
  int v12; // eax
  ULONG v13; // ecx
  ULONG v14; // ecx
  HWND v15; // rdx
  __int64 v16; // r9
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR value[20]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  v5 = 0;
  v8 = a3 - 78;
  if ( !v8 )
  {
    v12 = *(_DWORD *)(a5 + 16);
    switch ( v12 )
    {
      case -207:
        LoadStringW(g_hinst, 0x313Bu, Buffer, 100);
        SetDlgItemTextW(a2, 14680, Buffer);
        SetDlgItemTextW(a2, 14684, &pszStart);
        if ( (int)CCDBurn::_ValidateDiscWaitForMedia(this, v15, (unsigned int *)&ppv, &v18) < 0 )
        {
          if ( (int)CCDBurn::_GetIDListForVolumeName((char *)this + 132, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
          {
            *((_DWORD *)this + 182) = 1;
            SetForegroundWindow(a2);
            SHInvokeCommandOnPidl(a2, 0, *((LPCITEMIDLIST *)this + 82), v16, "eject");
            CoTaskMemFree(pv);
          }
          CCDBurn::_DisplayMediaErrorOnNext(this, a2, (unsigned int)ppv, v18);
        }
        else
        {
          CCDBurn::_LockCurrentDrive(this, 1, 0);
          CCDBurn::_GetVolumeLabel((unsigned __int16 *)this + 66, -1, value);
          PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"Disc Label", value);
          CCDBurn::_SetNextPage(this, a2, 1);
        }
        break;
      case -201:
        v13 = *((_DWORD *)this + 180);
        if ( v13 )
        {
          SHChangeNotifyDeregister(v13);
          *((_DWORD *)this + 180) = 0;
        }
        v14 = *((_DWORD *)this + 181);
        if ( v14 )
        {
          SHChangeNotifyDeregister(v14);
          *((_DWORD *)this + 181) = 0;
        }
        *((_DWORD *)this + 182) = 0;
        return v5;
      case -200:
        CCDBurn::_OnSetActiveWaitForMedia(this, *(HWND *)a5, a2);
        break;
      default:
        if ( (v12 == -4 || v12 == -2) && *(_QWORD *)(a5 + 8) == 14685LL )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
          {
            SHFireHelpEntryDataPoint(L"BURN_WIZARD_WHAT_KIND_OF_DISC");
            (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
        }
        return v5;
    }
    return 1;
  }
  v9 = v8 - 194;
  if ( !v9 )
  {
    CCDBurn::_SetupFirstPage(this, a2, 1);
    return 1;
  }
  v10 = v9 - 753;
  if ( !v10 )
  {
    *((_DWORD *)this + 182) = 0;
LABEL_6:
    Parent = GetParent(a2);
    PostMessageW(Parent, 0x471u, 1uLL, 0LL);
    return v5;
  }
  if ( v10 == 1 && !*((_DWORD *)this + 182) )
    goto LABEL_6;
  return v5;
}
