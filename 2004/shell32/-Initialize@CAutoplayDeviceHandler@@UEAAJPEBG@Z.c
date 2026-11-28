/*
 * XREFs of ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180348150
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180346950 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180346EF0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x18034A300 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800E6184 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _DevicePathsFromContainerIDEx @ 0x18034B140 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x18034B3CC (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x18034D378 (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 *     ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x18034D804 (-_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::Initialize(CAutoplayDeviceHandler *this, char *a2)
{
  const unsigned __int16 *v3; // rbx
  int ObjectProperties; // edi
  int v5; // r14d
  __int64 Property; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 **v9; // r13
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r9
  BOOL v12; // ebx
  __int64 v13; // rdx
  int v14; // r12d
  HDPA v15; // rbx
  int v16; // eax
  const unsigned __int16 *Ptr; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // r8
  __int64 v22; // [rsp+28h] [rbp-A9h]
  HDPA hdpa; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int16 *v24; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-71h]
  __int64 v27; // [rsp+68h] [rbp-69h]
  GUID rguid; // [rsp+70h] [rbp-61h] BYREF
  DEVPROPKEY v29; // [rsp+80h] [rbp-51h]
  int v30; // [rsp+94h] [rbp-3Dh]
  __int64 v31; // [rsp+98h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+A8h] [rbp-29h] BYREF

  v3 = (const unsigned __int16 *)((char *)this + 48);
  ObjectProperties = StringCchCopyW((char *)this + 48, 260LL, a2);
  v5 = 0;
  if ( ObjectProperties >= 0 )
  {
    rguid = GUID_NULL;
    v29 = DEVPKEY_Device_ContainerId;
    v30 = 0;
    v31 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v3, 0LL);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty(&DEVPKEY_Device_ContainerId, 0LL, 0LL, v26);
      if ( Property && *(_DWORD *)(Property + 32) == 13 )
        rguid = *(GUID *)*(_QWORD *)(Property + 40);
      else
        ObjectProperties = -2147418113;
      DevFreeObjectProperties(v26);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v9 = (const unsigned __int16 **)((char *)this + 584);
        v10 = -1LL;
        v11 = -1LL;
        do
          ++v11;
        while ( sz[v11] );
        ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, sz, v11, v27, (char **)this + 73);
        if ( ObjectProperties >= 0 && (int)CAutoplayDeviceHandler::_TryInitializeCustomEvent(this, v3) < 0 )
        {
          ObjectProperties = CAutoplayDeviceHandler::_LoadLegacyHandler(this, v3);
          v12 = ObjectProperties >= 0;
          if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(this, *v9, &v24, &v25) >= 0 )
          {
            ObjectProperties = 0;
            v14 = 0;
            if ( !v12 )
            {
              hdpa = 0LL;
              ObjectProperties = DevicePathsFromContainerIDEx(&rguid, v13, &hdpa);
              v15 = hdpa;
              if ( ObjectProperties >= 0 )
              {
                while ( 1 )
                {
                  v16 = v15 ? *(_DWORD *)v15 : 0;
                  if ( v5 >= v16 )
                    break;
                  Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v15, v5);
                  if ( CAutoplayDeviceHandler::_LoadLegacyHandler(this, Ptr) >= 0 )
                  {
                    v14 = 1;
                    break;
                  }
                  ++v5;
                }
              }
              if ( v15 )
                CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
              if ( ObjectProperties >= 0 )
              {
                if ( v14 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *((_DWORD *)this + 144) = 1;
                  CoTaskMemFree(*((LPVOID *)this + 2));
                  v20 = *v9;
                  do
                    ++v10;
                  while ( v20[v10] );
                  ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v20, v10, v22, (char **)this + 2);
                }
              }
            }
            CoTaskMemFree(*((LPVOID *)this + 3));
            *((_QWORD *)this + 3) = v24;
            CoTaskMemFree(*((LPVOID *)this + 4));
            *((_QWORD *)this + 4) = v25;
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
