/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18023AC88
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D4F0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18001A798 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800997AC (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     SHGetItemFromObject @ 0x18009BDD0 (SHGetItemFromObject.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18009E20C (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800B7EF0 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x1801A0A74 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x18023B448 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ApplyFolderViewSettingsToView(struct ITopViewDescription *a1, struct IShellView *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int appended; // esi
  __int64 v9; // rcx
  struct _DSA *v10; // rdi
  unsigned int v11; // ebx
  struct _DSA *v12; // rbx
  unsigned int v13; // esi
  PVOID ItemPtr; // rax
  unsigned int v15; // r13d
  int i; // r15d
  int v17; // ecx
  int v18; // r12d
  PVOID v19; // rax
  HDSA v21; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int pitem; // [rsp+60h] [rbp-A0h] BYREF
  FOLDERLOGICALVIEWMODE v29; // [rsp+64h] [rbp-9Ch] BYREF
  struct _tagpropertykey v30; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v31[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[4]; // [rsp+88h] [rbp-78h] BYREF
  int v33; // [rsp+8Ch] [rbp-74h]

  v3 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &punk);
  if ( v3 >= 0 )
  {
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 40LL))(a1, &v29) >= 0 )
    {
      v4 = *(_QWORD *)a1;
      v26 = -1;
      (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v4 + 48))(a1, &v26);
      v5 = ViewModeFromLogicalViewMode(v29);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v6 + 280))(v7, v5, (unsigned int)v26);
    }
    if ( v3 >= 0 )
    {
      memset(&v30, 0, sizeof(v30));
      v26 = 0;
      if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(a1, (struct IShellItem *)ppv, &v30, &v26);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      appended = ((__int64 (__fastcall *)(IUnknown *, struct _tagpropertykey *, _QWORD))punk->lpVtbl[5].Release)(
                   punk,
                   &v30,
                   (unsigned int)v26);
      if ( appended >= 0 )
      {
        v9 = *(_QWORD *)a1;
        memset(&v30, 0, sizeof(v30));
        (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(v9 + 152))(a1, &v30);
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 40LL))(ppv, &v30);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( appended >= 0 )
        {
          if ( (*(int (__fastcall **)(struct ITopViewDescription *, _DWORD *, __int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(
                 a1,
                 v31,
                 4LL,
                 &v27) >= 0
            && v27 )
          {
            appended = ((__int64 (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[9].QueryInterface)(punk, v31);
          }
          if ( appended >= 0 )
          {
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, void **))(*(_QWORD *)a1 + 24LL))(
                   a1,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) >= 0 )
            {
              v21 = 0LL;
              if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&v21, 8) )
              {
                hdsa = 0LL;
                if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
                {
                  v26 = 0;
                  appended = 0;
                  (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v26);
                  v10 = hdsa;
                  v11 = 0;
                  do
                  {
                    if ( v11 >= v26 )
                      break;
                    appended = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                                 ppv,
                                 v11,
                                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                 &v25);
                    if ( appended >= 0 )
                    {
                      v27 = 0;
                      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 72LL))(v25, &v27);
                      if ( (v27 & 0x40) != 0 )
                      {
                        appended = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v25 + 24LL))(
                                     v25,
                                     &v30);
                        if ( appended >= 0 )
                        {
                          appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 80LL))(
                                       v25,
                                       &pitem);
                          if ( appended >= 0 )
                          {
                            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v21, &v30);
                            if ( appended >= 0 )
                            {
                              appended = -2147024882;
                              if ( DSA_InsertItem(v10, 0x7FFFFFFF, &pitem) != -1 )
                                appended = 0;
                            }
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                    }
                    ++v11;
                  }
                  while ( appended >= 0 );
                  if ( appended >= 0 )
                  {
                    appended = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                                 punk,
                                 &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                                 &v25);
                    if ( appended >= 0 )
                    {
                      v12 = v21;
                      if ( v21 )
                        v13 = *(_DWORD *)v21;
                      else
                        v13 = 0;
                      ItemPtr = g_pfn_DSA_GetItemPtr(v21, 0);
                      appended = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v25 + 56LL))(
                                   v25,
                                   ItemPtr,
                                   v13);
                      if ( appended >= 0 )
                      {
                        v15 = ColumnCharacterWidth((struct IFolderView2 *)punk);
                        for ( i = 0; ; ++i )
                        {
                          v17 = v10 ? *(_DWORD *)v10 : 0;
                          if ( i >= v17 )
                            break;
                          v18 = v15 * *(_DWORD *)g_pfn_DSA_GetItemPtr(v10, i);
                          if ( v18 )
                          {
                            v31[0] = 184;
                            v31[1] = 1;
                            memset_0(v32, 0, 0xB0uLL);
                            v33 = v18;
                            v19 = g_pfn_DSA_GetItemPtr(v12, i);
                            (*(void (__fastcall **)(__int64, PVOID, _DWORD *))(*(_QWORD *)v25 + 24LL))(v25, v19, v31);
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                    }
                  }
                  CDSA_Base<HWND__ *>::Destroy(&hdsa);
                }
                else
                {
                  appended = -2147467259;
                }
                CDSA_Base<_tagpropertykey>::Destroy(&v21);
              }
              else
              {
                appended = -2147467259;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            if ( appended >= 0
              && (*(int (__fastcall **)(struct ITopViewDescription *, unsigned int *, unsigned int *))(*(_QWORD *)a1 + 56LL))(
                   a1,
                   &v27,
                   &pitem) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(punk, v27, pitem);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
