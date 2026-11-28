/*
 * XREFs of ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180066050
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180064000 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800ACFF0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180016BC4 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x180064D64 (-CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18006BD40 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180094940 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800B2098 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     SHCloneSpecialIDList @ 0x1800BA970 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18027A018 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18027E3F0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CChangeNotify::AddInterruptSource(
        struct CIDLTree **this,
        const ITEMIDLIST *a2,
        int a3,
        struct IShellItem *a4)
{
  PWSTR *v7; // r14
  unsigned int InterruptSource; // r12d
  const struct _ITEMIDLIST_ABSOLUTE *UnaliasedIdListPreservingAttributes; // r15
  HRESULT v10; // eax
  const char *v11; // r9
  __int64 v12; // rdi
  WCHAR *v13; // rbx
  HRESULT v14; // eax
  struct IShellItem *v15; // r9
  int v16; // r13d
  WCHAR *v17; // rdi
  int v18; // esi
  const struct _ITEMIDLIST_RELATIVE *v19; // rbx
  __int64 Kid; // rax
  int v21; // eax
  struct CIDLNode **v22; // rax
  struct CIDLNode **v23; // rbx
  struct CIDLNode *v24; // rdx
  int v25; // eax
  struct CIDLNode *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rsi
  struct _DPA *v29; // rcx
  int v31; // ecx
  __int64 v32; // rax
  _WORD *v33; // rax
  unsigned int v34; // ecx
  int v35; // [rsp+30h] [rbp-39h]
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  void *ppv; // [rsp+48h] [rbp-21h] BYREF
  int v39[2]; // [rsp+50h] [rbp-19h] BYREF
  int v40; // [rsp+58h] [rbp-11h] BYREF
  PWSTR pszPath; // [rsp+60h] [rbp-9h] BYREF
  int v42; // [rsp+68h] [rbp-1h] BYREF
  struct CIDLNode **v43; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v35 = a3;
  v7 = (PWSTR *)(this + 6);
  if ( this[6] || (CIDLTree::Create(this + 6), *v7) )
  {
    InterruptSource = 0;
    UnaliasedIdListPreservingAttributes = 0LL;
    pv = 0LL;
    if ( a2 )
    {
      if ( a4 )
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))a4->lpVtbl->QueryInterface)(
                a4,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &ppv);
      else
        v10 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v10 < 0 )
        return 2147942414LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFViewObject,
             &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) >= 0 )
      {
        SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, (struct _ITEMIDLIST_RELATIVE **)&pv);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v39 + 16LL))(*(_QWORD *)v39);
        UnaliasedIdListPreservingAttributes = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      }
      else if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 1077936128LL, &v42) >= 0
             && v42 == 0x40000000
             && (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0 )
      {
        v12 = -1LL;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pszPath,
          (char *)pv,
          0xFFFFFFFFFFFFFFFFuLL,
          v11);
        v13 = pszPath;
        if ( pszPath )
        {
          do
            ++v12;
          while ( pszPath[v12] );
          v14 = PathCchStripToRoot(pszPath, v12 + 1);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC7C,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
              (const char *)(unsigned int)v14,
              (int)v39);
          }
          else if ( !(unsigned int)SHRestrictionLookup(
                                     1073741969LL,
                                     0LL,
                                     &unk_18058C660,
                                     &g_rgRestrictionItemValues,
                                     156,
                                     &g_lRestrictionsVersionNumber)
                 || !PathIsUNCW((LPCWSTR)pv) && GetDriveTypeW(v13) != 4 )
          {
            UnaliasedIdListPreservingAttributes = CreateUnaliasedIdListPreservingAttributes(
                                                    (LPCWSTR)pv,
                                                    (const struct _ITEMIDLIST_ABSOLUTE *)a2);
            if ( a3 )
            {
              if ( (unsigned int)SHRestrictionLookup(
                                   1073741961LL,
                                   0LL,
                                   &unk_18058C660,
                                   &g_rgRestrictionItemValues,
                                   156,
                                   &g_lRestrictionsVersionNumber) )
              {
                if ( PathIsUNCW(v13) || (v35 = 1, (GetDriveTypeW(v13) & 4) != 0) )
                  v35 = 0;
              }
            }
          }
        }
        CoTaskMemFree(pv);
        if ( v13 )
          CoTaskMemFree(v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    else
    {
      UnaliasedIdListPreservingAttributes = (const struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
    }
    if ( UnaliasedIdListPreservingAttributes )
    {
      v16 = 0;
      v17 = *v7;
      v18 = 1;
      v19 = UnaliasedIdListPreservingAttributes;
      if ( *(_WORD *)UnaliasedIdListPreservingAttributes )
      {
        pszPath = 0LL;
        Kid = CIDLNode::_GetKid(v17, UnaliasedIdListPreservingAttributes);
        if ( Kid )
        {
          ++*(_DWORD *)(Kid + 8);
          v19 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)UnaliasedIdListPreservingAttributes
                                                    + *(unsigned __int16 *)UnaliasedIdListPreservingAttributes);
          if ( (int)CIDLNode::GetNode(
                      (CIDLNode *)(Kid + 8),
                      0,
                      v19,
                      (struct CIDLNode **)&pszPath,
                      (enum IDLDATAF *)&v40) >= 0 )
          {
            LOBYTE(v21) = v40;
            v17 = pszPath;
LABEL_23:
            if ( (v21 & 1) != 0 )
            {
              v18 = v21 & 1;
            }
            else
            {
              v17 = 0LL;
              pszPath = 0LL;
            }
            if ( !v17 )
              goto LABEL_53;
            v22 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v23 = v22;
            v43 = v22;
            if ( v22 )
            {
              *(_DWORD *)v22 = v18;
              v22[1] = (struct CIDLNode *)v17;
              v22[2] = 0LL;
              v22[4] = 0LL;
              v22[2] = (struct CIDLNode *)(v17 + 20);
              v22[3] = 0LL;
            }
            else
            {
              v23 = 0LL;
            }
            if ( !v23 )
              goto LABEL_53;
            if ( (*(_BYTE *)v23 & 8) != 0
              && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v23 + 4), v23[1]) < 0 )
            {
              CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v23);
LABEL_53:
              InterruptSource = CChangeNotify::_CreateInterruptSource(
                                  (CChangeNotify *)this,
                                  UnaliasedIdListPreservingAttributes,
                                  v35,
                                  v15);
LABEL_42:
              CoTaskMemFree(UnaliasedIdListPreservingAttributes);
              return InterruptSource;
            }
LABEL_30:
            v24 = v23[1];
            if ( !v24 )
            {
LABEL_39:
              v29 = v23[4];
              if ( v29 )
              {
                g_pfn_DPA_DestroyCallback(v29, CQueueItem::AppliesTo, 0LL);
                v23[4] = 0LL;
                DPA_Destroy(0LL);
                v23[4] = 0LL;
              }
              CZeroInitNew::operator delete(v23, (const struct std::nothrow_t *)0x28);
              if ( v16 )
                goto LABEL_42;
              goto LABEL_53;
            }
            while ( 1 )
            {
              v25 = *(_DWORD *)v23 & 0x10000001;
              if ( (*(_DWORD *)v23 & 0xF) == 0 && v25 != 268435457 )
                goto LABEL_39;
              if ( v25 == 268435457 )
              {
                v28 = *((_QWORD *)v24 + 6);
                *(_DWORD *)v23 &= 0xEFFFFFFE;
                goto LABEL_37;
              }
              v26 = v23[3];
              if ( (v26 || (v26 = v23[2]) != 0LL) && (v27 = *(_QWORD *)v26, (v23[3] = (struct CIDLNode *)v27) != 0LL) )
              {
                if ( (*(_DWORD *)(v27 + 8) & *(_DWORD *)v23) != 0 )
                {
                  v28 = *(_QWORD *)(v27 + 16);
LABEL_37:
                  v16 = 1;
                  (*(void (__fastcall **)(__int64, struct CIDLNode ***))(*(_QWORD *)v28 + 72LL))(v28, &v43);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 80LL))(
                    v28,
                    (unsigned int)((_DWORD)v43 + 1));
                  goto LABEL_30;
                }
              }
              else
              {
                v31 = *(_DWORD *)v23;
                if ( (*(_DWORD *)v23 & 7) == 0 )
                {
                  if ( (v31 & 8) == 0 )
                    goto LABEL_48;
                  if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v23 + 4), v23 + 1) )
                  {
                    *(_DWORD *)v23 &= ~8u;
                    goto LABEL_48;
                  }
LABEL_79:
                  v23[2] = (struct CIDLNode *)((char *)v23[1] + 40);
                  v23[3] = 0LL;
                  goto LABEL_48;
                }
                v32 = *((_QWORD *)v23[1] + 3);
                v23[1] = (struct CIDLNode *)v32;
                if ( v32 )
                {
                  v23[2] = (struct CIDLNode *)(v32 + 40);
                  v23[3] = 0LL;
                  if ( (v31 & 1) != 0 )
                  {
                    *(_DWORD *)v23 = v31 & 0xFFFFFFFE;
                  }
                  else if ( (v31 & 3) != 0 )
                  {
                    *(_DWORD *)v23 = v31 & 0xFFFFFFFC;
                  }
                  goto LABEL_48;
                }
                v34 = v31 & 0xFFFFFFF8;
                *(_DWORD *)v23 = v34;
                if ( (v34 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v23 + 4), v23 + 1) )
                  goto LABEL_79;
              }
LABEL_48:
              v24 = v23[1];
              if ( !v24 )
                goto LABEL_39;
            }
          }
        }
        pszPath = v17;
        v33 = (_WORD *)((char *)v19 + *(unsigned __int16 *)v19);
        if ( v33 && *v33 )
        {
          LOBYTE(v21) = 4;
          v40 = 4;
          goto LABEL_23;
        }
        v21 = 6;
      }
      else
      {
        pszPath = *v7;
        v21 = 15;
      }
      v40 = v21;
      goto LABEL_23;
    }
  }
  return 2147942414LL;
}
