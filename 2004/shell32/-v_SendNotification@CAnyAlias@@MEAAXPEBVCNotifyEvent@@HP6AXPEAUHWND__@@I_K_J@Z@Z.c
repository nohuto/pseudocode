/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180069B70
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180016BC4 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800617D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180063770 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180065C20 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180066F2C (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     ILCombine @ 0x1800674B0 (ILCombine.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180067590 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180067C70 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18006A420 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18006A600 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18006BD40 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18006BF80 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     ILCloneCB @ 0x18009D900 (ILCloneCB.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18009F268 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B5EFC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D8754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18027A018 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18027E3F0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027E790 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18027F9B0 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18027FA80 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1802802B4 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        IMalloc *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  LPMALLOC v4; // r14
  __int64 v6; // rcx
  const ITEMIDLIST *v7; // r12
  const struct _ITEMIDLIST_RELATIVE *v8; // r15
  const struct _ITEMIDLIST_RELATIVE *lpVtbl; // rsi
  struct _ITEMIDLIST_RELATIVE *v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  ITEMIDLIST *v15; // rbx
  ITEMIDLIST *v16; // r12
  ITEMIDLIST *v17; // rbx
  int v18; // r15d
  struct _ITEMIDLIST_ABSOLUTE *v19; // rsi
  int v20; // edx
  int v21; // ebx
  ITEMIDLIST *v22; // r15
  const ITEMIDLIST *v23; // rax
  struct IShellItem *v24; // rbx
  __int64 v25; // rax
  const ITEMIDLIST *v26; // rax
  BOOL v27; // r12d
  unsigned int v28; // r15d
  _UNKNOWN **v29; // rbx
  __int64 v30; // r12
  unsigned int v31; // ebx
  unsigned int v32; // r13d
  size_t v33; // r15
  unsigned __int16 *v34; // r14
  unsigned int *v35; // rax
  struct _ITEMIDLIST_ABSOLUTE **v36; // r8
  unsigned int *v37; // r12
  unsigned __int16 *v38; // r8
  unsigned int v39; // r9d
  __int64 v40; // rdx
  size_t v41; // r14
  void *v42; // rbx
  size_t v43; // r8
  int v44; // eax
  CChangeNotify *v45; // rax
  struct CIDLNode *v46; // rdi
  int v47; // esi
  int v48; // eax
  const struct _ITEMIDLIST_RELATIVE *v49; // rbx
  __int64 Kid; // rax
  struct IShellItem *v51; // rax
  struct IShellItem *v52; // rbx
  struct IShellItemVtbl *v53; // rdx
  int v54; // eax
  struct IShellItemVtbl *v55; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rcx
  CCollapsingClient *GetAttributes; // rdi
  int v58; // r8d
  int v59; // ecx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rax
  struct _DPA *v61; // rcx
  CChangeNotify *v62; // rbx
  struct _ITEMIDLIST_ABSOLUTE **v63; // r8
  struct _ITEMIDLIST_ABSOLUTE *v64; // rcx
  unsigned int v65; // ecx
  _WORD *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  int v69; // eax
  struct _ITEMIDLIST_RELATIVE *v70; // rbx
  struct _DSA *v71; // rax
  _DWORD *v72; // rax
  struct CIDLNode **v74; // [rsp+50h] [rbp-B0h]
  struct _ITEMIDLIST_RELATIVE *v75; // [rsp+58h] [rbp-A8h]
  const struct _ITEMIDLIST_RELATIVE *pv; // [rsp+60h] [rbp-A0h]
  ITEMIDLIST *pva; // [rsp+60h] [rbp-A0h]
  struct CIDLNode *v78; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItem *v79; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v80; // [rsp+78h] [rbp-88h]
  struct _ITEMIDLIST_ABSOLUTE *v81; // [rsp+80h] [rbp-80h]
  struct _ITEMIDLIST_ABSOLUTE *v82; // [rsp+88h] [rbp-78h]
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-70h] BYREF
  _DWORD pitem[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v85; // [rsp+A0h] [rbp-60h]
  unsigned int v86; // [rsp+B0h] [rbp-50h]
  int v87; // [rsp+B4h] [rbp-4Ch]
  void *Src; // [rsp+B8h] [rbp-48h]
  int v89; // [rsp+C0h] [rbp-40h] BYREF
  int v90; // [rsp+C4h] [rbp-3Ch] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v91; // [rsp+C8h] [rbp-38h] BYREF
  struct _ITEMIDLIST_RELATIVE *v92; // [rsp+D0h] [rbp-30h] BYREF
  struct IShellFolder *v93; // [rsp+D8h] [rbp-28h] BYREF
  void *v94; // [rsp+E0h] [rbp-20h] BYREF
  void *v95; // [rsp+E8h] [rbp-18h] BYREF
  void *v96; // [rsp+F0h] [rbp-10h] BYREF
  void *ppv; // [rsp+F8h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+100h] [rbp+0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v99; // [rsp+108h] [rbp+8h] BYREF

  v4 = a2;
  ppMalloc = a2;
  if ( !CAnyAlias::_OptionallySendUpdate(this, (const struct CNotifyEvent *)a2)
    && ((__int64)v4->lpVtbl & 0xC0581E0) == 0 )
  {
    if ( !*((_DWORD *)this + 27) )
    {
      SHBindToObject(
        0LL,
        *((LPCITEMIDLIST *)this + 11),
        0LL,
        &GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164,
        (void **)this + 12);
      *((_DWORD *)this + 27) = 1;
    }
    v6 = *((_QWORD *)this + 12);
    if ( !v6 )
    {
      v7 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
      v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
      lpVtbl = (const struct _ITEMIDLIST_RELATIVE *)v4[1].lpVtbl;
      LODWORD(Src) = v4->lpVtbl;
      v10 = 0LL;
      v92 = 0LL;
      if ( lpVtbl )
      {
        v93 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v93);
        v11 = STORAGE_SHGetDesktopFolderWorker(&v93);
        if ( v11 >= 0 )
          v11 = SHCompareIDs(v93, 0x10000000LL, lpVtbl, v8, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v93);
        if ( v11 )
        {
          ppv = 0LL;
          if ( SHBindToObject(0LL, (LPCITEMIDLIST)v8, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            v96 = 0LL;
            if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v96) >= 0 )
            {
              v12 = ILIsParent(v8, lpVtbl);
              if ( v12 )
              {
                pidl2 = 0LL;
                v14 = ReparseRelativeIDListInternal(ppv, v12, v13, v96, 1, 0LL, &pidl2);
                v15 = (ITEMIDLIST *)pidl2;
                if ( v14 >= 0 )
                {
                  v10 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(v7, pidl2);
                  v92 = v10;
                }
                CoTaskMemFree(v15);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v96);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        else if ( !(_DWORD)Src || ((unsigned __int16)Src & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)v7, &v92);
          v10 = v92;
        }
      }
      CoTaskMemFree(0LL);
      pv = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 11);
      v16 = (ITEMIDLIST *)*((_QWORD *)this + 1);
      v17 = (ITEMIDLIST *)v4[2].lpVtbl;
      v18 = (int)v4->lpVtbl;
      v19 = 0LL;
      v91 = 0LL;
      if ( v17 )
      {
        if ( ILIsEqual(v17, v16) )
        {
          if ( !v18 || (v18 & 0x3000) != 0 )
          {
            SHILClone(pv, &v91);
            v19 = v91;
          }
        }
        else
        {
          v95 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v95);
          if ( SHBindToObject(0LL, v16, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v95) >= 0 )
          {
            v94 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v94);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)pv, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v94) >= 0 )
            {
              v67 = ILIsParent(v16, v17);
              if ( v67 )
              {
                v99 = 0LL;
                v69 = ReparseRelativeIDListInternal(v95, v67, v68, v94, 1, 0LL, &v99);
                v70 = v99;
                if ( v69 >= 0 )
                {
                  SHILCombine(pv, v99, &v91);
                  v19 = v91;
                }
                CoTaskMemFree(v70);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v94);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v95);
        }
      }
      CoTaskMemFree(0LL);
      v21 = (int)v4->lpVtbl;
      if ( ((__int64)v4->lpVtbl & 0x20001) != 0 )
      {
        if ( !v10 || !v19 )
          goto LABEL_105;
      }
      else if ( !v10 )
      {
        if ( !v19 )
          goto LABEL_105;
        v22 = (ITEMIDLIST *)v4[1].lpVtbl;
        Src = v22;
LABEL_22:
        if ( v19 )
          v23 = (const ITEMIDLIST *)v19;
        else
          v23 = (const ITEMIDLIST *)v4[2].lpVtbl;
        v75 = (struct _ITEMIDLIST_RELATIVE *)v23;
        if ( *((_DWORD *)this + 28) && *((_DWORD *)this + 30) == 5 && (v21 == 0x20000 || v21 == 16) )
        {
          if ( ILIsEqual(v22, *((LPCITEMIDLIST *)this + 11)) )
            goto LABEL_105;
          v23 = (const ITEMIDLIST *)v75;
        }
        if ( (HIDWORD(v4[3].lpVtbl) & 0x4000) == 0 || v21 != LODWORD(v4->lpVtbl) )
          goto LABEL_40;
        if ( v22 )
        {
          v24 = (struct IShellItem *)*((_QWORD *)this + 1);
          v79 = v24;
          v25 = ILIsParent(v24, v22);
          if ( v25 )
          {
            v26 = (const ITEMIDLIST *)ILCloneCB(v22, (unsigned int)(v25 - (_DWORD)v22));
            pva = (ITEMIDLIST *)v26;
            if ( v26 )
            {
              v27 = ILIsEqual(v26, (LPCITEMIDLIST)v24);
              if ( v27 )
              {
                v27 = 1;
                v28 = 0;
                v29 = &off_1805AFBD8;
                do
                {
                  if ( !v27 )
                    break;
                  if ( ((_DWORD)v29[1] & 0xFFFFFFFE) != 0 )
                    v27 = ((__int64 (__fastcall *)(ITEMIDLIST *, struct IShellItem *, _QWORD))*v29)(
                            pva,
                            v79,
                            *((unsigned int *)v29 - 2)) == 0;
                  ++v28;
                  v29 += 3;
                }
                while ( v28 < 9 );
                v19 = v91;
                v4 = ppMalloc;
              }
              CoTaskMemFree(pva);
              if ( v27 )
                goto LABEL_105;
            }
          }
          v23 = (const ITEMIDLIST *)v75;
        }
        if ( !v23 )
        {
LABEL_40:
          v30 = *((_QWORD *)this + 6);
          v74 = (struct CIDLNode **)v30;
          v31 = (unsigned int)v4[3].lpVtbl;
          v32 = (unsigned int)v4->lpVtbl;
          v33 = 0LL;
          v34 = (unsigned __int16 *)Src;
          if ( *(_DWORD *)(v30 + 136) )
          {
            v85 = 0LL;
            v87 = 0;
            pitem[0] = v32;
            pitem[1] = 0x4000;
            v86 = v31;
            if ( Src )
            {
              *(_QWORD *)&v85 = ILClone((LPCITEMIDLIST)Src);
              v23 = (const ITEMIDLIST *)v75;
            }
            if ( v23 )
              *((_QWORD *)&v85 + 1) = ILClone(v23);
            v71 = *(struct _DSA **)(v30 + 168);
            if ( (v71 || (v71 = g_pfn_DSA_Create(32, 32), (*(_QWORD *)(v30 + 168) = v71) != 0LL))
              && DSA_InsertItem(v71, 0x7FFFFFFF, pitem) != -1 )
            {
              v72 = *(_DWORD **)(v30 + 168);
              if ( v72 && *v72 == 1 )
                PostMessageW(*(HWND *)(v30 + 24), 0x40Au, 0LL, 0LL);
            }
            else
            {
              _ClearNotificationCallbackInfo(pitem, 0LL);
            }
          }
          if ( !v32 )
            goto LABEL_105;
          if ( (v32 & 0x600) != 0 )
            IsILShared((const struct _ITEMIDLIST_ABSOLUTE *)v34, v20);
          v35 = (unsigned int *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v37 = v35;
          if ( v35 )
          {
            *v35 = v32;
            *((_QWORD *)v35 + 1) = 0LL;
            *((_QWORD *)v35 + 2) = 0LL;
            v35[6] = v31;
            v35[7] = 0x4000;
            v35[8] = 1;
          }
          else
          {
            v37 = 0LL;
          }
          if ( v37 )
          {
            if ( !v34 )
              goto LABEL_58;
            v38 = v34;
            v39 = 2;
            do
            {
              v40 = *v38;
              if ( !(_WORD)v40 )
                break;
              v39 += v40;
              v38 = (unsigned __int16 *)((char *)v38 + v40);
            }
            while ( v38 );
            v41 = v39;
            v42 = CoTaskMemAlloc(v39);
            if ( v42 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v33 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v42);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset_0(v42, 0, v33);
              v43 = v41;
              v34 = (unsigned __int16 *)Src;
              memcpy_0(v42, Src, v43);
            }
            else
            {
              v34 = (unsigned __int16 *)Src;
            }
            *((_QWORD *)v37 + 1) = v42;
            if ( v42 )
            {
LABEL_58:
              v44 = 0;
              if ( v75 )
                v44 = SHILClone(v75, (struct _ITEMIDLIST_RELATIVE **)v37 + 2);
              if ( v44 >= 0 )
              {
                if ( (v32 & 0xC0581E0) != 0 )
                {
                  v62 = (CChangeNotify *)v74;
                  CChangeNotify::_AddGlobalEvent((CChangeNotify *)v74, (struct CNotifyEvent *)v37);
LABEL_97:
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 8, 0xFFFFFFFF) == 1 )
                  {
                    CoTaskMemFree(*((LPVOID *)v37 + 1));
                    CoTaskMemFree(*((LPVOID *)v37 + 2));
                    CZeroInitNew::operator delete(v37, (const struct std::nothrow_t *)0x28);
                  }
                  v10 = v92;
                  v19 = v91;
                  goto LABEL_100;
                }
                v45 = (CChangeNotify *)v74;
                v46 = v74[5];
                if ( !v46 )
                {
LABEL_94:
                  if ( v75 )
                    CChangeNotify::_MatchAndNotify(v45, v75, (struct CNotifyEvent *)v37);
                  v62 = (CChangeNotify *)v74;
                  goto LABEL_97;
                }
                v47 = 7;
                v48 = 15;
                if ( (v37[7] & 0x10000) != 0 )
                  v47 = 15;
                v49 = (const struct _ITEMIDLIST_RELATIVE *)v34;
                if ( v34 && *v34 )
                {
                  v78 = 0LL;
                  Kid = CIDLNode::_GetKid(v46, v34);
                  if ( Kid )
                  {
                    ++*(_DWORD *)(Kid + 8);
                    v49 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v34 + *v34);
                    if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v49, &v78, (enum IDLDATAF *)&v89) >= 0 )
                    {
                      v48 = v89;
                      v46 = v78;
LABEL_68:
                      if ( (v48 & v47) != 0 )
                      {
                        v47 &= v48 | 0x10000008;
                      }
                      else
                      {
                        v46 = 0LL;
                        v78 = 0LL;
                      }
                      if ( !v46 )
                        goto LABEL_93;
                      v51 = (struct IShellItem *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                      v52 = v51;
                      v79 = v51;
                      if ( v51 )
                      {
                        LODWORD(v51->lpVtbl) = v47;
                        v51[1].lpVtbl = (struct IShellItemVtbl *)v46;
                        v51[2].lpVtbl = 0LL;
                        v51[4].lpVtbl = 0LL;
                        v51[2].lpVtbl = (struct IShellItemVtbl *)((char *)v46 + 40);
                        v51[3].lpVtbl = 0LL;
                      }
                      else
                      {
                        v52 = 0LL;
                      }
                      if ( !v52 )
                        goto LABEL_93;
                      if ( ((__int64)v52->lpVtbl & 8) != 0
                        && (int)CIDLTreeTraversor::Initialize(
                                  (CIDLTreeTraversor *)&v52[4],
                                  (struct CIDLNode *)v52[1].lpVtbl) < 0 )
                      {
                        CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v52);
LABEL_93:
                        v45 = (CChangeNotify *)v74;
                        goto LABEL_94;
                      }
LABEL_75:
                      v53 = v52[1].lpVtbl;
                      if ( !v53 )
                      {
LABEL_90:
                        v61 = (struct _DPA *)v52[4].lpVtbl;
                        if ( v61 )
                        {
                          g_pfn_DPA_DestroyCallback(v61, CQueueItem::AppliesTo, 0LL);
                          v52[4].lpVtbl = 0LL;
                          DPA_Destroy(0LL);
                          v52[4].lpVtbl = 0LL;
                        }
                        CZeroInitNew::operator delete(v52, (const struct std::nothrow_t *)0x28);
                        goto LABEL_93;
                      }
                      while ( 1 )
                      {
                        v54 = (__int64)v52->lpVtbl & 0x10000001;
                        if ( ((__int64)v52->lpVtbl & 0xF) == 0 && v54 != 268435457 )
                          goto LABEL_90;
                        if ( v54 == 268435457 )
                        {
                          GetAttributes = (CCollapsingClient *)v53->GetAttributes;
                          LODWORD(v52->lpVtbl) &= 0xEFFFFFFE;
LABEL_82:
                          if ( (*(unsigned int (__fastcall **)(CCollapsingClient *, _QWORD))(*(_QWORD *)GetAttributes
                                                                                           + 24LL))(
                                 GetAttributes,
                                 *v37) )
                          {
                            CCollapsingClient::_MaybeAddEvent(GetAttributes, (struct CNotifyEvent *)v37, v58);
                          }
                          goto LABEL_75;
                        }
                        v55 = v52[3].lpVtbl;
                        if ( (v55 || (v55 = v52[2].lpVtbl) != 0LL)
                          && (QueryInterface = v55->QueryInterface,
                              (v52[3].lpVtbl = (struct IShellItemVtbl *)QueryInterface) != 0LL) )
                        {
                          if ( (*((_DWORD *)QueryInterface + 2) & (__int64)v52->lpVtbl) != 0 )
                          {
                            GetAttributes = (CCollapsingClient *)*((_QWORD *)QueryInterface + 2);
                            goto LABEL_82;
                          }
                        }
                        else
                        {
                          v59 = (int)v52->lpVtbl;
                          if ( ((__int64)v52->lpVtbl & 7) == 0 )
                          {
                            if ( (v59 & 8) == 0 )
                              goto LABEL_89;
                            if ( (unsigned int)CIDLTreeTraversor::Next(
                                                 (CIDLTreeTraversor *)&v52[4],
                                                 (struct CIDLNode **)&v52[1]) )
                            {
                              LODWORD(v52->lpVtbl) &= ~8u;
                              goto LABEL_89;
                            }
LABEL_182:
                            v52[2].lpVtbl = (struct IShellItemVtbl *)&v52[1].lpVtbl->GetDisplayName;
                            v52[3].lpVtbl = 0LL;
                            goto LABEL_89;
                          }
                          BindToHandler = v52[1].lpVtbl->BindToHandler;
                          v52[1].lpVtbl = (struct IShellItemVtbl *)BindToHandler;
                          if ( BindToHandler )
                          {
                            v52[2].lpVtbl = (struct IShellItemVtbl *)((char *)BindToHandler + 40);
                            v52[3].lpVtbl = 0LL;
                            if ( (v59 & 1) != 0 )
                            {
                              LODWORD(v52->lpVtbl) = v59 & 0xFFFFFFFE;
                            }
                            else if ( (v59 & 3) != 0 )
                            {
                              LODWORD(v52->lpVtbl) = v59 & 0xFFFFFFFC;
                            }
                            goto LABEL_89;
                          }
                          v65 = v59 & 0xFFFFFFF8;
                          LODWORD(v52->lpVtbl) = v65;
                          if ( (v65 & 8) != 0
                            && !(unsigned int)CIDLTreeTraversor::Next(
                                                (CIDLTreeTraversor *)&v52[4],
                                                (struct CIDLNode **)&v52[1]) )
                          {
                            goto LABEL_182;
                          }
                        }
LABEL_89:
                        v53 = v52[1].lpVtbl;
                        if ( !v53 )
                          goto LABEL_90;
                      }
                    }
                  }
                  v78 = v46;
                  v66 = (_WORD *)((char *)v49 + *(unsigned __int16 *)v49);
                  if ( v66 && *v66 )
                    v48 = 4;
                  else
                    v48 = 6;
                }
                else
                {
                  v78 = v74[5];
                }
                v89 = v48;
                goto LABEL_68;
              }
            }
            CNotifyEvent::Release((CNotifyEvent *)v37);
          }
          v62 = (CChangeNotify *)v74;
LABEL_100:
          if ( (v32 & 0x2381F) != 0 && (v32 & 0x80001000) == 0 )
          {
            CChangeNotify::_ResetRelatedInterrupts(v62, (const struct _ITEMIDLIST_ABSOLUTE *)v34, v36);
            if ( v75 )
              CChangeNotify::_ResetRelatedInterrupts(v62, v75, v63);
          }
          if ( v32 == 0x4000000 && v34 && *(_DWORD *)(v34 + 1) == 12 )
            CChangeNotify::UpdateSpecialAlias(v62, *(_DWORD *)(v34 + 3));
          if ( (v32 & 0x3000) != 0
            && v74[5]
            && SHCreateItemFromIDList((LPCITEMIDLIST)v34, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v79) >= 0 )
          {
            CChangeNotify::_RefreshAliasesForLocation((CChangeNotify *)v74, (struct IUnknown *)v79, 0);
            ((void (__fastcall *)(struct IShellItem *))v79->lpVtbl->Release)(v79);
          }
          goto LABEL_105;
        }
        if ( !ILIsParentIncludingHidden(
                *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                (const struct _ITEMIDLIST_ABSOLUTE *)v23,
                0) )
        {
          v23 = (const ITEMIDLIST *)v75;
          goto LABEL_40;
        }
LABEL_105:
        CoTaskMemFree(v10);
        v64 = v19;
LABEL_106:
        CoTaskMemFree(v64);
        return;
      }
      v22 = (ITEMIDLIST *)v10;
      Src = v10;
      goto LABEL_22;
    }
    v80 = (struct _ITEMIDLIST_ABSOLUTE *)v4[1].lpVtbl;
    v81 = (struct _ITEMIDLIST_ABSOLUTE *)v4[2].lpVtbl;
    v82 = 0LL;
    v90 = (__int64)v4->lpVtbl & 0x7FFFFFFF;
    LODWORD(Src) = -1;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v90) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(this, (const struct CNotifyEvent *)v4, v90, v80, v81) )
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)this + 6),
          v90,
          0x4000u,
          (const ITEMIDLIST *)v80,
          v81,
          (unsigned int)v4[3].lpVtbl);
      if ( v80 != (struct _ITEMIDLIST_ABSOLUTE *)v4[1].lpVtbl )
        CoTaskMemFree(v80);
      if ( v81 != (struct _ITEMIDLIST_ABSOLUTE *)v4[2].lpVtbl )
        CoTaskMemFree(v81);
      CoTaskMemFree(v82);
      v64 = 0LL;
      goto LABEL_106;
    }
  }
}
