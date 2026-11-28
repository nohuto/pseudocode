/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180318C0C
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180313DF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180314300 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180315170 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180315290 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180317640 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801D0A88 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1803158E8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1803172F0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x180317CC8 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180317F44 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x180319514 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1803199D8 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18031A51C (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // edi
  _DWORD *v9; // rbx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  __int64 v18; // r9
  int *v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  _DWORD *v22; // rax
  _DWORD *v24; // rax
  int *v26; // rax
  int v27; // r14d
  int v28; // r12d
  int v29; // r15d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v35; // [rsp+60h] [rbp-A0h] BYREF
  DEVPROPKEY v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch]
  __int64 v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  char v43[26]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v45[264]; // [rsp+120h] [rbp+20h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
    if ( v8 < 0 )
    {
LABEL_71:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
      return (unsigned int)v8;
    }
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    v11 = v10;
    if ( !*((_DWORD *)this + 144) )
      v11 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      v36 = DEVPKEY_DeviceContainer_ExperienceId;
      v37 = 0;
      v38 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v10, 4LL) >= 0 )
      {
        v12 = v32;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v32 + 16) == 89 )
        {
          v13 = *(_QWORD *)v32 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v32 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v13 = *(_QWORD *)(v32 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v13 && *(_DWORD *)(v32 + 32) == 13 )
          {
            memset_0(v43, 0, 0x68uLL);
            v14 = 52LL;
            v15 = (unsigned __int16 *)v43;
            do
            {
              if ( v14 == -2147483594 )
                break;
              v16 = *(unsigned __int16 *)((char *)v15 + (char *)L"ExperienceID:" - v43);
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
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v43, v11, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((char **)this + 5), v11, 0, a2, a3);
LABEL_51:
      _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSTakeNoAction", v11, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v11, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v33) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, v33, v11, 0, a2, a3, 0LL);
        CoTaskMemFree(v33);
      }
      v8 = QISearch(v9, &stru_1805830F0, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
      if ( v8 >= 0 && !a2 )
      {
        v22 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !(v22 ? *v22 : 0) )
        {
          v24 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !(v24 ? *v24 : 0) )
          {
            v26 = (int *)*((_QWORD *)v9 + 2);
            if ( v26 )
              v27 = *v26;
            else
              v27 = 0;
            v28 = v9[6];
            v29 = v9[7];
            if ( v27 > 0 || v29 )
            {
              v36.fmtid.Data1 = 0;
              memset_0(v36.fmtid.Data4, 0, 0x38uLL);
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v36, (const unsigned __int16 *)this + 24);
              LODWORD(v38) = v27;
              v36.pid = 1;
              v40 = v28;
              v39 = 1;
              v42 = v29;
              v41 = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, &v36);
            }
          }
        }
      }
      goto LABEL_71;
    }
    v33 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v33) >= 0 )
    {
      v18 = *((_QWORD *)this + 2);
      v32 = 0LL;
      v34 = 0LL;
      if ( (int)StringCchPrintfW(v45, 260LL, L"%s\\EventHandlers\\DeviceArrival", v18) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64 *))(*(_QWORD *)v33 + 80LL))(
             v33,
             v45,
             &v32) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v34) >= 0 )
      {
        *(_QWORD *)&v35.Data1 = 0LL;
        *(_QWORD *)v35.Data4 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v35);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v34 + 24LL))(v34, 1LL, &pv) )
        {
          v19 = (int *)*((_QWORD *)this + 74);
          if ( v19 )
            v20 = *v19;
          else
            v20 = 0;
          if ( (!v20 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, DEVPROPKEY *))(*(_QWORD *)v32 + 48LL))(
                   v32,
                   0LL,
                   pv,
                   &v36) < 0 )
            {
              v36.fmtid = GUID_NULL;
LABEL_47:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (char *)pv, v11, 0, a2, a3);
              goto LABEL_48;
            }
            v21 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&v36.fmtid.Data1;
            if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&v36.fmtid.Data1 )
              v21 = *(_QWORD *)v35.Data4 - *(_QWORD *)v36.fmtid.Data4;
            if ( !v21 )
              goto LABEL_47;
          }
LABEL_48:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v33);
    goto LABEL_51;
  }
  return (unsigned int)v8;
}
