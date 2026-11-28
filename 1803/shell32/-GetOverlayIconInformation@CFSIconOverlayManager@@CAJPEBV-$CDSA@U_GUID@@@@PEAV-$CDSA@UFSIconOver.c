/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x1800D2780
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2410 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800D28A8 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D2924 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x1800D2968 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800D2FA4 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(__int64 a1, _DWORD **a2, struct _DSA *a3, char a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  _DWORD *v10; // rax
  PVOID ItemPtr; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  const char *v14; // rdx
  int v16; // ebx
  const struct _TlgProvider_t *v17; // rcx
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *v20; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+70h] [rbp-98h]
  int v22; // [rsp+74h] [rbp-94h]
  _BYTE v23[80]; // [rsp+80h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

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
      SHStringFromGUIDW(ItemPtr, v23, 39LL);
      if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, ItemPtr) < 0 )
      {
        LOBYTE(v12) = a4;
        v13 = (const char *)(unsigned int)CreateAndCacheIconOverlay(a2, a3, v12, v5, ItemPtr);
        v14 = "StateRepo";
        if ( !a4 )
          v14 = "Registry";
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x2F6,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          v13,
          (int)"Creating icon overlay handler from %s failed. The CLSID is %ws.",
          v14,
          v23);
      }
      v4 = *(_DWORD *)a3;
      if ( (signed int)++v5 >= *(_DWORD *)a3 )
        return 0LL;
    }
    v16 = v4 - v5;
    v17 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CloudFileProvider>::get(
                                              a1,
                                              lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v17 > 5u )
    {
      v22 = 0;
      v20 = &v18;
      v18 = v16;
      v21 = 4;
      TlgWrite(v17, &unk_1805726F3, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
