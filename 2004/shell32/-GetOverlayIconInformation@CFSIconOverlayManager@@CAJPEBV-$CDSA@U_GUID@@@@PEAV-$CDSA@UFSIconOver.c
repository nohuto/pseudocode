/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x18007F3DC
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180031ED8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180032358 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18007F4CC (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18007F548 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(
        __int64 a1,
        _QWORD *a2,
        struct _DSA *a3,
        char a4,
        char a5)
{
  int v5; // ebx
  int v6; // edi
  __int64 v11; // rcx
  PVOID ItemPtr; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // ebx
  _DWORD *v17; // rcx
  int v18; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v19[32]; // [rsp+38h] [rbp-C0h] BYREF
  int *v20; // [rsp+58h] [rbp-A0h]
  int v21; // [rsp+60h] [rbp-98h]
  int v22; // [rsp+64h] [rbp-94h]
  _BYTE v23[80]; // [rsp+70h] [rbp-88h] BYREF

  v5 = *(_DWORD *)a3;
  v6 = 0;
  if ( *(int *)a3 > 0 )
  {
    while ( 1 )
    {
      v11 = *a2 ? *(unsigned int *)*a2 : 0LL;
      if ( (int)v11 >= 11 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(a3, v6);
      SHStringFromGUIDW(ItemPtr, v23, 39LL);
      if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, ItemPtr) < 0 )
      {
        LOBYTE(v14) = a5;
        LOBYTE(v13) = a4;
        CreateAndCacheIconOverlay(a2, a3, v13, v14, v6, ItemPtr);
      }
      v5 = *(_DWORD *)a3;
      if ( ++v6 >= *(_DWORD *)a3 )
        return 0LL;
    }
    v16 = v5 - v6;
    v17 = (_DWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                      v11,
                      _lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      v22 = 0;
      v20 = &v18;
      v18 = v16;
      v21 = 4;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)v17,
        (unsigned __int8 *)dword_180617F54,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return 0LL;
}
