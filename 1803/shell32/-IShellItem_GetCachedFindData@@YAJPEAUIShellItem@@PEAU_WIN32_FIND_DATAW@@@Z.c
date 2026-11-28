/*
 * XREFs of ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803890F4
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1803892C4 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x18021BDB4 (-GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z.c)
 */

__int64 __fastcall IShellItem_GetCachedFindData(struct IShellItem *a1, struct _WIN32_FIND_DATAW *a2)
{
  __int64 v4; // rcx
  _OWORD *v5; // rdx
  struct _WIN32_FIND_DATAW *v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // eax
  unsigned int v20; // ebx
  HRESULT Buffer; // eax
  __int64 v22; // rdx
  _BYTE v24[592]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+270h] [rbp+170h] BYREF
  PROPVARIANT pvar; // [rsp+278h] [rbp+178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(v24, 0, sizeof(v24));
  v4 = 4LL;
  v5 = v24;
  v6 = a2;
  do
  {
    v7 = v5[1];
    *(_OWORD *)&v6->dwFileAttributes = *v5;
    v8 = v5[2];
    *(_OWORD *)&v6->ftLastAccessTime.dwHighDateTime = v7;
    v9 = v5[3];
    *(_OWORD *)&v6->nFileSizeLow = v8;
    v10 = v5[4];
    *(_OWORD *)&v6->cFileName[2] = v9;
    v11 = v5[5];
    *(_OWORD *)&v6->cFileName[10] = v10;
    v12 = v5[6];
    *(_OWORD *)&v6->cFileName[18] = v11;
    v13 = v5[7];
    v5 += 8;
    *(_OWORD *)&v6->cFileName[26] = v12;
    v6 = (struct _WIN32_FIND_DATAW *)((char *)v6 + 128);
    *(_OWORD *)&v6[-1].cAlternateFileName[6] = v13;
    --v4;
  }
  while ( v4 );
  v14 = *v5;
  v15 = v5[1];
  v25 = 0LL;
  *(_OWORD *)&v6->dwFileAttributes = v14;
  v16 = v5[2];
  *(_OWORD *)&v6->ftLastAccessTime.dwHighDateTime = v15;
  v17 = v5[3];
  *(_OWORD *)&v6->nFileSizeLow = v16;
  v18 = v5[4];
  *(_OWORD *)&v6->cFileName[2] = v17;
  *(_OWORD *)&v6->cFileName[10] = v18;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v19 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
          a1,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          &v25);
  v20 = v19;
  if ( v19 >= 0 )
  {
    pvar.vt = 0;
    Buffer = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v25 + 104LL))(
               v25,
               &PKEY_FindData,
               &pvar);
    v20 = Buffer;
    if ( Buffer >= 0 )
    {
      if ( !pvar.vt )
      {
        v20 = -2147023728;
LABEL_13:
        PropVariantClear(&pvar);
        goto LABEL_14;
      }
      Buffer = wil::PropVariant::GetBuffer(&pvar, a2);
      v20 = Buffer;
      if ( Buffer >= 0 )
      {
        v20 = 0;
        goto LABEL_13;
      }
      v22 = 48LL;
    }
    else
    {
      v22 = 46LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
      (const char *)(unsigned int)Buffer);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
    (const char *)(unsigned int)v19);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  return v20;
}
