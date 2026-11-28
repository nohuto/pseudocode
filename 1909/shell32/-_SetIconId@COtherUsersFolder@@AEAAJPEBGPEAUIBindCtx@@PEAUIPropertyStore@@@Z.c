/*
 * XREFs of ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x180335C44
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x180334CC0 (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x180038468 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008F370 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z @ 0x1804F3AE4 (-GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_SetIconId(
        COtherUsersFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct IPropertyStore *a4)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int HomeGroupUserTileCRC; // edi
  unsigned __int64 v11; // r9
  int v12; // edi
  LPVOID v13; // r10
  __int64 v15; // [rsp+20h] [rbp-50h]
  unsigned __int8 *v16; // [rsp+30h] [rbp-40h] BYREF
  __int16 v17; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-30h]
  unsigned __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  void *v20; // [rsp+58h] [rbp-18h] BYREF

  v19 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"ParseOriginalItem", &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v20) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int64 *))(*(_QWORD *)v20 + 152LL))(
           v20,
           &PKEY_ThumbnailCacheId,
           &v19);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v6 >= 0 )
    {
LABEL_9:
      v17 = 21;
      v18 = v19;
      return ((unsigned int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a4->lpVtbl->SetValue)(
               a4,
               &PKEY_ThumbnailCacheId,
               &v17);
    }
  }
  v7 = -1LL;
  HomeGroupUserTileCRC = GetHomeGroupUserTileCRC(a2, (unsigned __int16 **)&v16);
  if ( HomeGroupUserTileCRC >= 0 )
    goto LABEL_13;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a2, v11, v15, (char **)&v16);
  if ( v12 >= 0 )
  {
LABEL_13:
    do
      ++v7;
    while ( *(_WORD *)&v16[2 * v7] );
    v19 = CalculateHashKey(0x72A23FD019C234A3uLL, v16, 2 * (int)v7);
    CoTaskMemFree(v13);
    goto LABEL_9;
  }
  return (unsigned int)v12;
}
