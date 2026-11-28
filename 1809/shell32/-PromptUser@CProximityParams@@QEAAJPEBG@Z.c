/*
 * XREFs of ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18026A264
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x18026E064 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180081C70 (SHCLSIDFromString.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x1802680B0 (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x18026DE88 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CProximityParams::PromptUser(LPVOID *this, const unsigned __int16 *a2)
{
  LSTATUS v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  HWND hWnd; // [rsp+30h] [rbp-258h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-250h] BYREF
  DWORD pdwType; // [rsp+3Ch] [rbp-24Ch] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids);
  }
  v4 = -2147418113;
  if ( a2 )
  {
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0LL,
           &pdwType,
           psz,
           &pcbData);
    if ( v4 >= 0 )
    {
      v4 = CreateAndGiveWindowForeground(&hWnd);
      if ( v4 >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        v5 = this + 2;
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, this + 2);
        if ( v4 < 0 )
        {
          DestroyWindow(hWnd);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, const unsigned __int16 *, HWND))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 &g_AutoplayDeviceDataManager,
                 a2,
                 hWnd);
          if ( v4 < 0 )
            goto LABEL_14;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0(v6, (__int64)&Shell32_AutoPlay_Proximity_Sniff_Start, v7);
          v4 = CProximityParams::_SniffPath((CProximityParams *)this, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 72LL))(*v5, *((unsigned int *)this + 3));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0(v8, (__int64)&Shell32_AutoPlay_Proximity_Sniff_Stop, v9);
          if ( v4 < 0 )
LABEL_14:
            ATL::AtlComPtrAssign((struct IUnknown **)this + 2, 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
