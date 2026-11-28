/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180313234
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x18030E300 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x18030E820 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x18030F6A0 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x18030F7D0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180311C40 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801CD788 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18030FE48 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1803118F0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1803122E0 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18031255C (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x180313B20 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x180314030 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x180314B74 (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  _DWORD *v8; // rdi
  HRESULT v9; // ebx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  __int64 v18; // r9
  _DWORD *v19; // rax
  __int64 v20; // rax
  _DWORD *v21; // rax
  _DWORD *v22; // rax
  int *v23; // rax
  int v24; // r14d
  int v25; // r12d
  int v26; // r15d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v32; // [rsp+60h] [rbp-A0h] BYREF
  DEVPROPKEY v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+84h] [rbp-7Ch]
  __int64 v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A8h] [rbp-58h]
  char v40[26]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v42[264]; // [rsp+120h] [rbp+20h] BYREF

  *ppv = 0LL;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    v9 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
    if ( v9 < 0 )
    {
LABEL_62:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
      return (unsigned int)v9;
    }
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    v11 = v10;
    if ( !*((_DWORD *)this + 144) )
      v11 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      v33 = DEVPKEY_DeviceContainer_ExperienceId;
      v34 = 0;
      v35 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v10, 4LL) >= 0 )
      {
        v12 = v29;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v29 + 16) == 89 )
        {
          v13 = *(_QWORD *)v29 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v29 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v13 = *(_QWORD *)(v29 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v13 && *(_DWORD *)(v29 + 32) == 13 )
          {
            memset_0(v40, 0, 0x68uLL);
            v14 = 52LL;
            v15 = (unsigned __int16 *)v40;
            do
            {
              if ( v14 == -2147483594 )
                break;
              v16 = *(unsigned __int16 *)((char *)v15 + (char *)L"ExperienceID:" - v40);
              if ( !v16 )
                break;
              *v15++ = v16;
              --v14;
            }
            while ( v14 );
            v17 = v15 - 1;
            if ( v14 )
              v17 = v15;
            *v17 = 0;
            if ( v14 && StringFromGUID2(*(const GUID *const *)(v12 + 40), sz, 39) >= 0 )
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, v40, v11, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, *((char **)this + 5), v11, 0, a2, a3);
LABEL_46:
      _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSTakeNoAction", v11, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v11, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v30) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, v30, v11, 0, a2, a3, 0LL);
        CoTaskMemFree(v30);
      }
      v9 = QISearch(v8, &stru_180580660, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
      if ( v9 >= 0 && !a2 )
      {
        v21 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !v21 || !*v21 )
        {
          v22 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !v22 || !*v22 )
          {
            v23 = (int *)*((_QWORD *)v8 + 2);
            if ( v23 )
              v24 = *v23;
            else
              v24 = 0;
            v25 = v8[6];
            v26 = v8[7];
            if ( v24 > 0 || v26 )
            {
              v33.fmtid.Data1 = 0;
              memset_0(v33.fmtid.Data4, 0, 0x38uLL);
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v33, (const unsigned __int16 *)this + 24);
              LODWORD(v35) = v24;
              v33.pid = 1;
              v37 = v25;
              v36 = 1;
              v39 = v26;
              v38 = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, &v33);
            }
          }
        }
      }
      goto LABEL_62;
    }
    v30 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v30) >= 0 )
    {
      v18 = *((_QWORD *)this + 2);
      v29 = 0LL;
      v31 = 0LL;
      if ( (int)StringCchPrintfW(v42, 260LL, L"%s\\EventHandlers\\DeviceArrival", v18) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64 *))(*(_QWORD *)v30 + 80LL))(
             v30,
             v42,
             &v29) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, &v31) >= 0 )
      {
        *(_QWORD *)&v32.Data1 = 0LL;
        *(_QWORD *)v32.Data4 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v32);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v31 + 24LL))(v31, 1LL, &pv) )
        {
          v19 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v19 || !*v19 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, DEVPROPKEY *))(*(_QWORD *)v29 + 48LL))(
                   v29,
                   0LL,
                   pv,
                   &v33) < 0 )
            {
              v33.fmtid = GUID_NULL;
LABEL_42:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, (char *)pv, v11, 0, a2, a3);
              goto LABEL_43;
            }
            v20 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&v33.fmtid.Data1;
            if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&v33.fmtid.Data1 )
              v20 = *(_QWORD *)v32.Data4 - *(_QWORD *)v33.fmtid.Data4;
            if ( !v20 )
              goto LABEL_42;
          }
LABEL_43:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v30);
    goto LABEL_46;
  }
  return 2147942414LL;
}
