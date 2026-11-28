/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18034B95C
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180346950 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180346EA0 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180347D40 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180347E70 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x18034A300 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801F2C94 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1803484D8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180349FB0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x18034AA10 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18034ACA4 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x18034C2BC (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x18034C780 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18034D2E0 (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // esi
  unsigned __int16 *v9; // rbx
  const unsigned __int16 *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  int *v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  _DWORD *v21; // rax
  _DWORD *v23; // rax
  int *v25; // rax
  int v26; // r8d
  int v27; // r8d
  int v28; // r10d
  int v29; // r9d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v35; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v36[24]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v37; // [rsp+88h] [rbp-78h]
  __int128 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  char v40[26]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v42[264]; // [rsp+120h] [rbp+20h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (unsigned __int16 *)operator new(0x20uLL);
  v33 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_DWORD *)v9 + 2) = 1;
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
LABEL_72:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
      return (unsigned int)v8;
    }
    if ( *((_DWORD *)this + 144) )
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    else
      v10 = (const unsigned __int16 *)((char *)this + 48);
    v11 = *((_QWORD *)this + 73);
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v36 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v36[20] = 0;
      *(_QWORD *)&v37 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL) >= 0 )
      {
        v12 = v32;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v32 + 16) == 89 )
        {
          v13 = *(_QWORD *)v32 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v32 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v13 = *(_QWORD *)(v32 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v13 && *(_DWORD *)(v32 + 32) == 13 )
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
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v40, v10, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((char **)this + 5), v10, 0, a2, a3);
LABEL_52:
      _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v33) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, v33, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v33);
      }
      v8 = QISearch(v9, &stru_1805ADBA0, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
      if ( v8 >= 0 && !a2 )
      {
        v21 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !(v21 ? *v21 : 0) )
        {
          v23 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !(v23 ? *v23 : 0) )
          {
            v25 = (int *)*((_QWORD *)v9 + 2);
            if ( v25 )
              v26 = *v25;
            else
              v26 = 0;
            if ( v26 > 0 || *((_DWORD *)v9 + 7) )
            {
              *(_DWORD *)v36 = 0;
              *(_OWORD *)&v36[8] = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              v39 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v36, (const unsigned __int16 *)this + 24);
              LODWORD(v37) = v27;
              *(_DWORD *)&v36[16] = 1;
              LODWORD(v38) = v28;
              DWORD2(v37) = 1;
              LODWORD(v39) = v29;
              DWORD2(v38) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, v36);
            }
          }
        }
      }
      goto LABEL_72;
    }
    v33 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v33) >= 0 )
    {
      v32 = 0LL;
      v34 = 0LL;
      if ( (int)StringCchPrintfW(v42, 260LL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64 *))(*(_QWORD *)v33 + 80LL))(
             v33,
             v42,
             &v32) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v34) >= 0 )
      {
        v35 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v35);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v34 + 24LL))(v34, 1LL, &pv) )
        {
          v18 = (int *)*((_QWORD *)this + 74);
          if ( v18 )
            v19 = *v18;
          else
            v19 = 0;
          if ( (!v19 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, _BYTE *))(*(_QWORD *)v32 + 48LL))(v32, 0LL, pv, v36) < 0 )
            {
              *(GUID *)v36 = GUID_NULL;
LABEL_48:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (char *)pv, v10, 0, a2, a3);
              goto LABEL_49;
            }
            v20 = *(_QWORD *)&v35.Data1 - *(_QWORD *)v36;
            if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)v36 )
              v20 = *(_QWORD *)v35.Data4 - *(_QWORD *)&v36[8];
            if ( !v20 )
              goto LABEL_48;
          }
LABEL_49:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v34);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v32);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
    goto LABEL_52;
  }
  return (unsigned int)v8;
}
