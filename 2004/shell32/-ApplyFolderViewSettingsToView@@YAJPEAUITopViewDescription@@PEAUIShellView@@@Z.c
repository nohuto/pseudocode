/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1802BA2B8
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BCD80 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18002FB94 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180047094 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180047310 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     SHGetItemFromObject @ 0x1800BE060 (SHGetItemFromObject.c)
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800CA608 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x18020C40C (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x1802BAAB0 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ApplyFolderViewSettingsToView(struct ITopViewDescription *a1, struct IShellView *a2)
{
  unsigned int v3; // esi
  int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // r9
  __int64 v8; // r10
  int appended; // r14d
  __int64 v10; // rcx
  struct _DSA *v11; // rdi
  unsigned int v12; // ebx
  struct _DSA *v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, _QWORD); // r14
  PVOID ItemPtr; // rax
  unsigned int v16; // r13d
  int i; // r12d
  int v18; // ecx
  int v19; // esi
  void (__fastcall *v20)(__int64, PVOID, _DWORD *); // rsi
  PVOID v21; // rax
  HDSA v23; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-9Ch] BYREF
  FOLDERLOGICALVIEWMODE v31; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey v32; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v33[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[4]; // [rsp+98h] [rbp-68h] BYREF
  int v35; // [rsp+9Ch] [rbp-64h]

  v3 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &punk);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 40LL))(a1, &v31) >= 0 )
    {
      v5 = *(_QWORD *)a1;
      v29 = -1;
      (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v5 + 48))(a1, &v29);
      v6 = ViewModeFromLogicalViewMode(v31);
      v4 = v7(v8, v6, (unsigned int)v29);
    }
    if ( v4 >= 0 )
    {
      memset(&v32, 0, sizeof(v32));
      v29 = 0;
      if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(a1, (struct IShellItem *)ppv, &v32, &v29);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      appended = ((__int64 (__fastcall *)(IUnknown *, struct _tagpropertykey *, _QWORD))punk->lpVtbl[5].Release)(
                   punk,
                   &v32,
                   (unsigned int)v29);
      if ( appended >= 0 )
      {
        v10 = *(_QWORD *)a1;
        memset(&v32, 0, sizeof(v32));
        (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(v10 + 152))(a1, &v32);
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 40LL))(ppv, &v32);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( appended >= 0 )
        {
          if ( (*(int (__fastcall **)(struct ITopViewDescription *, _DWORD *, __int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(
                 a1,
                 v33,
                 4LL,
                 &v30) >= 0
            && v30 )
          {
            appended = ((__int64 (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[9].QueryInterface)(punk, v33);
          }
          if ( appended >= 0 )
          {
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, void **))(*(_QWORD *)a1 + 24LL))(
                   a1,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) >= 0 )
            {
              v23 = 0LL;
              if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&v23, 8) )
              {
                hdsa = 0LL;
                if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
                {
                  v29 = 0;
                  appended = 0;
                  (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v29);
                  v11 = hdsa;
                  v12 = 0;
                  do
                  {
                    if ( v12 >= v29 )
                      break;
                    appended = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                                 ppv,
                                 v12,
                                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                 &v28);
                    if ( appended >= 0 )
                    {
                      v30 = 0;
                      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 72LL))(v28, &v30);
                      if ( (v30 & 0x40) != 0 )
                      {
                        appended = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v28 + 24LL))(
                                     v28,
                                     &v32);
                        if ( appended >= 0 )
                        {
                          appended = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 80LL))(
                                       v28,
                                       &pitem);
                          if ( appended >= 0 )
                          {
                            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v23, &v32);
                            if ( appended >= 0 )
                            {
                              appended = -2147024882;
                              if ( DSA_InsertItem(v11, 0x7FFFFFFF, &pitem) != -1 )
                                appended = 0;
                            }
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                    }
                    ++v12;
                  }
                  while ( appended >= 0 );
                  if ( appended >= 0 )
                  {
                    appended = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                                 punk,
                                 &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                                 &pitem);
                    if ( appended >= 0 )
                    {
                      v13 = v23;
                      v14 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)pitem + 56LL);
                      if ( v23 )
                        v3 = *(_DWORD *)v23;
                      ItemPtr = g_pfn_DSA_GetItemPtr(v23, 0);
                      appended = v14(pitem, ItemPtr, v3);
                      if ( appended >= 0 )
                      {
                        v16 = ColumnCharacterWidth((struct IFolderView2 *)punk);
                        for ( i = 0; ; ++i )
                        {
                          v18 = v11 ? *(_DWORD *)v11 : 0;
                          if ( i >= v18 )
                            break;
                          v19 = *(_DWORD *)g_pfn_DSA_GetItemPtr(v11, i) * v16;
                          if ( v19 )
                          {
                            v33[0] = 184;
                            v33[1] = 1;
                            memset_0(v34, 0, 0xB0uLL);
                            v35 = v19;
                            v20 = *(void (__fastcall **)(__int64, PVOID, _DWORD *))(*(_QWORD *)pitem + 24LL);
                            v21 = g_pfn_DSA_GetItemPtr(v13, i);
                            v20(pitem, v21, v33);
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem + 16LL))(pitem);
                    }
                  }
                  CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
                }
                else
                {
                  appended = -2147467259;
                }
                CDSA_Base<_tagpropertykey>::Destroy(&v23);
              }
              else
              {
                appended = -2147467259;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            if ( appended >= 0
              && (*(int (__fastcall **)(struct ITopViewDescription *, unsigned int *, __int64 *))(*(_QWORD *)a1 + 56LL))(
                   a1,
                   &v30,
                   &pitem) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(
                punk,
                v30,
                (unsigned int)pitem);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
