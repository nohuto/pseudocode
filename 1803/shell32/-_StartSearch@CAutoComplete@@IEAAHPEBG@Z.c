/*
 * XREFs of ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800CE6C8
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1800CF870 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::_StartSearch(CAutoComplete *this, const unsigned __int16 *a2)
{
  unsigned int started; // ebx
  HWND v5; // rcx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v8; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&ShellTraceId_Browseui_AutoComplete_StartSearch_Start, a2);
  started = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v5 = (HWND)*((_QWORD *)this + 160);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, 0LL);
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 148);
    pv = 0LL;
    if ( v6 )
    {
      v11 = 0LL;
      if ( (**v6)(v6, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, &v11) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v11 + 88LL))(
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk) >= 0 )
          SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
      }
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    started = CACJobManager::StartSearch(
                *((CACJobManager **)this + 8),
                (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                a2,
                *((struct IEnumString **)this + 146),
                *((struct IACList **)this + 147),
                *((_DWORD *)this + 312),
                v8);
    CoTaskMemFree(pv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&ShellTraceId_Browseui_AutoComplete_StartSearch_Stop, a2);
  return started;
}
