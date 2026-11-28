/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x18007E3AC
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18007DBB0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x18007E4F8 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18007EADC (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18007FA08 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18007FEFC (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?IsExpectedCreateHandlerResult@@YA_NJ@Z @ 0x1800FF934 (-IsExpectedCreateHandlerResult@@YA_NJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(__int64 a1, _DWORD **a2, struct _DSA *a3, char a4)
{
  int v4; // ebx
  int v5; // edi
  _DWORD *v10; // rax
  PVOID ItemPtr; // rbx
  int v12; // r8d
  int v13; // ebp
  const char *v15; // rbx
  bool HandlerResult; // al
  int v17; // ebx
  const struct _TlgProvider_t *v18; // rcx
  int v19; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-D0h] BYREF
  int *v21; // [rsp+68h] [rbp-B0h]
  int v22; // [rsp+70h] [rbp-A8h]
  int v23; // [rsp+74h] [rbp-A4h]
  _BYTE v24[80]; // [rsp+80h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v4 = *(_DWORD *)a3;
  v5 = 0;
  if ( *(int *)a3 > 0 )
  {
    while ( 1 )
    {
      v10 = *a2;
      if ( *a2 )
        LODWORD(v10) = *v10;
      if ( (int)v10 >= 11 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(a3, v5);
      SHStringFromGUIDW(ItemPtr, v24, 39LL);
      if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, ItemPtr) < 0 )
      {
        LOBYTE(v12) = a4;
        v13 = CreateAndCacheIconOverlay((_DWORD)a2, (_DWORD)a3, v12, v5, (__int64)ItemPtr);
        if ( v13 < 0 )
        {
          v15 = (const char *)L"StateRepo";
          if ( !a4 )
            v15 = L"Registry";
          HandlerResult = IsExpectedCreateHandlerResult(v13);
          wil::details::in1diag3::Log_HrIfMsg(
            retaddr,
            (void *)0x35D,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)(unsigned int)v13,
            !HandlerResult,
            (bool)"Creating icon overlay handler from %ws failed. The CLSID is %ws.",
            v15,
            v24);
        }
      }
      v4 = *(_DWORD *)a3;
      if ( ++v5 >= *(_DWORD *)a3 )
        return 0LL;
    }
    v17 = v4 - v5;
    v18 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CloudFileProvider>::get(
                                              a1,
                                              lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v18 > 5u )
    {
      v23 = 0;
      v21 = &v19;
      v19 = v17;
      v22 = 4;
      TlgWrite(v18, &unk_1805EABB8, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
