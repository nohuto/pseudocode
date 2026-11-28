/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x180067E98
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800759FC (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180067F78 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800682C8 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180076020 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(__int64 a1, _DWORD **a2, struct _DSA *a3, char a4)
{
  int v4; // ebx
  int v5; // edi
  _DWORD *v10; // rax
  PVOID ItemPtr; // rbx
  int v12; // r8d
  int v14; // ebx
  const struct _TlgProvider_t *v15; // rcx
  int v16; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-C0h] BYREF
  int *v18; // [rsp+58h] [rbp-A0h]
  int v19; // [rsp+60h] [rbp-98h]
  int v20; // [rsp+64h] [rbp-94h]
  _BYTE v21[80]; // [rsp+70h] [rbp-88h] BYREF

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
      SHStringFromGUIDW(ItemPtr, v21, 39LL);
      if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, ItemPtr) < 0 )
      {
        LOBYTE(v12) = a4;
        CreateAndCacheIconOverlay((_DWORD)a2, (_DWORD)a3, v12, v5, (__int64)ItemPtr);
      }
      v4 = *(_DWORD *)a3;
      if ( ++v5 >= *(_DWORD *)a3 )
        return 0LL;
    }
    v14 = v4 - v5;
    v15 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CloudFileProvider>::get(
                                              a1,
                                              lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v15 > 5u )
    {
      v20 = 0;
      v18 = &v16;
      v16 = v14;
      v19 = 4;
      TlgWrite(v15, &unk_1805ED92B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
