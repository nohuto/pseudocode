/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18009D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800335E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180033924 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800352E8 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ILCloneCB @ 0x1800385D4 (ILCloneCB.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x18004D1F8 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHCompareIDsFull @ 0x180096380 (SHCompareIDsFull.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180096BA8 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180098AC0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18009A0CC (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x18009A204 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18009A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18009B4F0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18009ED30 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ILClone @ 0x1800A1770 (ILClone.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1934 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180257220 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802583A0 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180258470 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x180258CA0 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        LPCITEMIDLIST *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  const struct CNotifyEvent *v4; // r14
  LPCITEMIDLIST *v5; // r15
  LPCITEMIDLIST v6; // rcx
  int v7; // r12d
  int v8; // ecx
  char *v9; // rsi
  ITEMIDLIST *v10; // r13
  int v11; // eax
  __int64 v12; // rdi
  int v13; // ebx
  ITEMIDLIST *v14; // rdx
  __int64 v15; // r9
  int v16; // r8d
  unsigned __int16 cb; // ax
  ITEMIDLIST *v18; // rdx
  int v19; // r10d
  int v20; // r11d
  USHORT v21; // cx
  void *v22; // rdx
  int v23; // eax
  int v24; // eax
  int v25; // ebx
  int v26; // eax
  int v27; // ebx
  ITEMIDLIST *v28; // rdi
  ITEMIDLIST *v29; // rcx
  size_t v30; // rbx
  char *v31; // r14
  size_t v32; // r15
  int v33; // r15d
  struct IShellFolder *v34; // rcx
  __int64 v35; // r8
  int v36; // eax
  const struct _ITEMIDLIST_RELATIVE *v37; // rbx
  LPCITEMIDLIST v38; // r13
  __int64 v39; // rdi
  unsigned int *v40; // rdx
  unsigned int v41; // r14d
  char *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  ITEMIDLIST *v45; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v46; // rbx
  const struct _ITEMIDLIST_RELATIVE *v47; // r13
  char *v48; // r15
  int v49; // r14d
  int v50; // edx
  const struct CNotifyEvent *v51; // r14
  int v52; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v53; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v54; // r15
  LPCITEMIDLIST *v55; // rax
  char *v56; // r14
  _WORD *v57; // rax
  char *v58; // rax
  char *v59; // rdi
  BOOL v60; // r14d
  ITEMIDLIST *v61; // rdi
  int v62; // r15d
  int v63; // r14d
  char *v64; // rax
  char *v65; // rdi
  struct _ITEMIDLIST_RELATIVE **v66; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v67; // r8
  unsigned int v68; // ebx
  unsigned __int16 v69; // dx
  LPVOID v70; // rax
  void *v71; // r15
  CChangeNotify *v72; // r15
  struct _ITEMIDLIST_ABSOLUTE *v73; // r8
  struct _ITEMIDLIST_ABSOLUTE *v74; // r9
  _WORD *v75; // rax
  __int64 v76; // r8
  int v77; // eax
  struct _ITEMIDLIST_RELATIVE *v78; // rdi
  struct _DSA *v79; // rax
  _DWORD *v80; // rax
  const ITEMIDLIST *v81; // [rsp+50h] [rbp-B0h]
  struct _ITEMIDLIST_ABSOLUTE *v83; // [rsp+58h] [rbp-A8h]
  ITEMIDLIST *Src; // [rsp+60h] [rbp-A0h]
  CChangeNotify *Srca; // [rsp+60h] [rbp-A0h]
  struct _ITEMIDLIST_ABSOLUTE *v87; // [rsp+68h] [rbp-98h]
  __int64 Size; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v90; // [rsp+80h] [rbp-80h] BYREF
  __int64 v91; // [rsp+88h] [rbp-78h] BYREF
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-70h] BYREF
  LPMALLOC v93; // [rsp+98h] [rbp-68h] BYREF
  _DWORD pitem[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v95; // [rsp+A8h] [rbp-58h]
  int v96; // [rsp+B8h] [rbp-48h]
  int v97; // [rsp+BCh] [rbp-44h]
  __int64 v98; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v99; // [rsp+C8h] [rbp-38h]
  int v100; // [rsp+CCh] [rbp-34h] BYREF
  LPCITEMIDLIST pidl; // [rsp+D0h] [rbp-30h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v102; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v105; // [rsp+F0h] [rbp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v106; // [rsp+F8h] [rbp-8h] BYREF
  struct IShellFolder *v107; // [rsp+100h] [rbp+0h] BYREF
  void *v108; // [rsp+108h] [rbp+8h] BYREF
  void *pv; // [rsp+110h] [rbp+10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v110; // [rsp+118h] [rbp+18h] BYREF

  v4 = (const struct CNotifyEvent *)a2;
  v5 = this;
  if ( !CAnyAlias::_OptionallySendUpdate((CAnyAlias *)this, (const struct CNotifyEvent *)a2)
    && (*(_DWORD *)v4 & 0xC0581E0) == 0 )
  {
    if ( !*((_DWORD *)v5 + 27) )
    {
      SHBindToObject(0LL, v5[11], 0LL, &GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164, (void **)v5 + 12);
      *((_DWORD *)v5 + 27) = 1;
    }
    v6 = v5[12];
    v7 = 0;
    if ( !v6 )
    {
      v8 = *(_DWORD *)v4;
      v9 = 0LL;
      pidl = v5[11];
      v10 = (ITEMIDLIST *)v5[1];
      Src = (ITEMIDLIST *)*((_QWORD *)v4 + 1);
      v100 = v8;
      v106 = 0LL;
      if ( Src )
      {
        v105 = 0LL;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v105);
        v12 = v105;
        v13 = v11;
        if ( v11 >= 0 )
        {
          ppv = (void *)0x10000000;
          if ( Src == v10 )
          {
            v13 = 0;
          }
          else
          {
            v14 = Src;
            v15 = 2LL;
            v16 = 0;
            do
            {
              cb = v14->mkid.cb;
              if ( !v14->mkid.cb )
                break;
              ++v16;
              v15 = cb + (unsigned int)v15;
              v14 = (ITEMIDLIST *)((char *)v14 + cb);
            }
            while ( v14 );
            v18 = v10;
            v19 = 0;
            v20 = 0;
            if ( v10 )
            {
              v20 = 2;
              do
              {
                v21 = v18->mkid.cb;
                if ( !v18->mkid.cb )
                  break;
                ++v19;
                v20 += v21;
                v18 = (ITEMIDLIST *)((char *)v18 + v21);
              }
              while ( v18 );
            }
            if ( v16 == v19 && (_DWORD)v15 == v20 && !memcmp_0(Src, v10, (unsigned int)v15) )
            {
              v13 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *, __int64))v12)(
                     v12,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v98,
                     v15) < 0 )
              {
                v22 = 0LL;
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
                v22 = ppv;
              }
              v23 = (*(__int64 (__fastcall **)(__int64, void *, ITEMIDLIST *, ITEMIDLIST *))(*(_QWORD *)v12 + 56LL))(
                      v12,
                      v22,
                      Src,
                      v10);
              v12 = v105;
              v13 = v23;
            }
          }
        }
        if ( v12 )
        {
          v105 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( v13 )
        {
          v104 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v90) >= 0 )
          {
            if ( v10 && v10->mkid.cb )
              v24 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v90 + 40LL))(
                      v90,
                      v10,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v104);
            else
              v24 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v90)(
                      v90,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v104);
            v25 = v24;
            if ( v24 >= 0 && !v104 )
              v25 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
            if ( v25 >= 0 )
            {
              v103 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v91) >= 0 )
              {
                if ( pidl && pidl->mkid.cb )
                  v26 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v91 + 40LL))(
                          v91,
                          pidl,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v103);
                else
                  v26 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v91)(
                          v91,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v103);
                v27 = v26;
                if ( v26 >= 0 && !v103 )
                  v27 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
                if ( v27 >= 0 )
                {
                  if ( v10 )
                  {
                    v28 = Src;
                    v29 = v10;
                    while ( v29 && v29->mkid.cb )
                    {
                      if ( !v28 || !v28->mkid.cb )
                        goto LABEL_65;
                      v29 = (ITEMIDLIST *)((char *)v29 + v29->mkid.cb);
                      v28 = (ITEMIDLIST *)((char *)v28 + v28->mkid.cb);
                    }
                    v30 = (unsigned int)((_DWORD)v28 - (_DWORD)Src);
                    if ( (int)v30 + 2 >= (unsigned int)v30 )
                    {
                      v31 = (char *)CoTaskMemAlloc((unsigned int)(v30 + 2));
                      if ( v31 )
                      {
                        v32 = 0LL;
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          v32 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                  ppMalloc,
                                  v31);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(v31, 0, v32);
                        memcpy_0(v31, Src, v30);
                        *(_WORD *)&v31[v30] = 0;
                        v107 = 0LL;
                        v33 = STORAGE_SHGetDesktopFolderWorker(&v107);
                        if ( v33 >= 0 )
                          v33 = SHCompareIDs(
                                  v107,
                                  0x10000000LL,
                                  (const struct _ITEMIDLIST_RELATIVE *)v31,
                                  (const struct _ITEMIDLIST_RELATIVE *)v10,
                                  0LL);
                        v34 = v107;
                        if ( v107 )
                        {
                          v107 = 0LL;
                          ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->Release)(v34);
                        }
                        CoTaskMemFree(v31);
                        if ( !v33 && v28 )
                        {
                          pv = 0LL;
                          v36 = ReparseRelativeIDListInternal(v104, v28, v35, v103, 1, 0LL, &pv);
                          v37 = (const struct _ITEMIDLIST_RELATIVE *)pv;
                          if ( v36 >= 0 )
                          {
                            v38 = pidl;
                            if ( pidl )
                            {
                              if ( pv )
                              {
                                v39 = (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL)
                                    - 2;
                                v41 = ILGetSizeAndDepth(v37, v40);
                                v42 = (char *)CoTaskMemAlloc(v41 + (unsigned int)v39);
                                v9 = v42;
                                if ( v42 )
                                {
                                  memset_0(v42, 0, v41 + (unsigned int)v39);
                                  memcpy_0(v9, v38, (unsigned int)v39);
                                  memcpy_0(&v9[v39], v37, v41);
                                }
                              }
                              else
                              {
                                v9 = (char *)ILClone(pidl);
                              }
                            }
                            else if ( pv )
                            {
                              v9 = (char *)ILClone((LPCITEMIDLIST)pv);
                            }
                            v106 = (struct _ITEMIDLIST_RELATIVE *)v9;
                          }
                          CoTaskMemFree(v37);
                        }
                        v5 = this;
                      }
                      v4 = (const struct CNotifyEvent *)a2;
                    }
                  }
                }
              }
LABEL_65:
              v43 = v103;
              if ( v103 )
              {
                v103 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
              }
            }
          }
          v44 = v104;
          if ( v104 )
          {
            v104 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          }
        }
        else if ( !v100 || (v100 & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, &v106);
          v9 = (char *)v106;
        }
      }
      CoTaskMemFree(0LL);
      v45 = (ITEMIDLIST *)*((_QWORD *)v4 + 2);
      v46 = 0LL;
      v47 = (const struct _ITEMIDLIST_RELATIVE *)v5[11];
      v48 = (char *)v5[1];
      v49 = *(_DWORD *)v4;
      v102 = 0LL;
      if ( v45 )
      {
        if ( ILIsEqual(v45, (LPCITEMIDLIST)v48) )
        {
          if ( !v49 || (v49 & 0x3000) != 0 )
          {
            SHILClone(v47, &v102);
            v46 = v102;
          }
        }
        else
        {
          pidl = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
          if ( SHBindToObject(0LL, (LPCITEMIDLIST)v48, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl) >= 0 )
          {
            v108 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v108);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v47, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v108) >= 0 )
            {
              v75 = ILIsParent(v48, v45, 0);
              if ( v75 )
              {
                v110 = 0LL;
                v77 = ReparseRelativeIDListInternal(pidl, v75, v76, v108, 1, 0LL, &v110);
                v78 = v110;
                if ( v77 >= 0 )
                {
                  SHILCombine((const ITEMIDLIST *)v47, (const ITEMIDLIST *)v110, &v102);
                  v46 = v102;
                }
                CoTaskMemFree(v78);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v108);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
        }
      }
      CoTaskMemFree(0LL);
      v51 = (const struct CNotifyEvent *)a2;
      v52 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 )
      {
        if ( !v9 || !v46 )
          goto LABEL_115;
      }
      else if ( !v9 )
      {
        if ( !v46 )
          goto LABEL_115;
        v53 = a2[1];
LABEL_73:
        if ( v46 )
          v54 = v46;
        else
          v54 = a2[2];
        v55 = this;
        v81 = (const ITEMIDLIST *)v54;
        if ( *((_DWORD *)this + 28) && *((_DWORD *)this + 30) == 5 && (v52 == 0x20000 || v52 == 16) )
        {
          if ( ILIsEqual((LPCITEMIDLIST)v53, this[11]) )
            goto LABEL_115;
          v55 = this;
        }
        if ( (*((_DWORD *)a2 + 7) & 0x4000) == 0 || v52 != *(_DWORD *)a2 )
        {
LABEL_86:
          v61 = (ITEMIDLIST *)v55[6];
          v62 = *((_DWORD *)v51 + 6);
          v63 = *(_DWORD *)v51;
          Srca = (CChangeNotify *)v61;
          if ( *(_DWORD *)((char *)&v61[45].mkid.cb + 1) )
          {
            v97 = 0;
            pitem[0] = v63;
            pitem[1] = 0x4000;
            v96 = v62;
            v95 = 0LL;
            if ( v53 )
              *(_QWORD *)&v95 = ILClone((LPCITEMIDLIST)v53);
            if ( v81 )
              *((_QWORD *)&v95 + 1) = ILClone(v81);
            v79 = *(struct _DSA **)&v61[56].mkid.cb;
            if ( (v79 || (v79 = g_pfn_DSA_Create(32, 32), (*(_QWORD *)&v61[56].mkid.cb = v79) != 0LL))
              && DSA_InsertItem(v79, 0x7FFFFFFF, pitem) != -1 )
            {
              v80 = *(_DWORD **)&v61[56].mkid.cb;
              if ( v80 && *v80 == 1 )
                PostMessageW(*(HWND *)&v61[8].mkid.cb, 0x40Au, 0LL, 0LL);
            }
            else
            {
              _ClearNotificationCallbackInfo(pitem, 0LL);
            }
          }
          if ( !v63 )
            goto LABEL_115;
          if ( (v63 & 0x600) != 0 )
            IsILShared(v53, v50);
          v64 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v65 = v64;
          if ( !v64 )
            goto LABEL_180;
          *(_DWORD *)v64 = v63;
          v66 = (struct _ITEMIDLIST_RELATIVE **)(v64 + 16);
          *((_QWORD *)v64 + 1) = 0LL;
          *((_DWORD *)v64 + 6) = v62;
          *((_DWORD *)v64 + 7) = 0x4000;
          *((_DWORD *)v64 + 8) = 1;
          *((_QWORD *)v64 + 2) = 0LL;
          if ( v53 )
          {
            v67 = v53;
            v68 = 2;
            do
            {
              v69 = *(_WORD *)v67;
              if ( !*(_WORD *)v67 )
                break;
              v68 += v69;
              v67 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v67 + v69);
            }
            while ( v67 );
            v99 = v68;
            v70 = CoTaskMemAlloc(v68);
            v46 = v102;
            v71 = v70;
            if ( v70 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &v93) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, void *))v93->lpVtbl[2].QueryInterface)(v93, v71);
                ((void (__fastcall *)(LPMALLOC))v93->lpVtbl->Release)(v93);
              }
              memset_0(v71, 0, Size);
              memcpy_0(v71, v53, v99);
            }
            *((_QWORD *)v65 + 1) = v71;
            if ( !v71 )
            {
LABEL_179:
              CNotifyEvent::Release((CNotifyEvent *)v65);
LABEL_180:
              v72 = Srca;
LABEL_110:
              if ( (v63 & 0x80001000) == 0 && (v63 & 0x2381F) != 0 )
              {
                CChangeNotify::_ResetRelatedInterrupts(v72, v53);
                if ( v81 )
                  CChangeNotify::_ResetRelatedInterrupts(v72, (const struct _ITEMIDLIST_ABSOLUTE *)v81);
              }
              if ( v63 == 0x4000000 && v53 && *(_DWORD *)((char *)v53 + 2) == 12 )
                CChangeNotify::UpdateSpecialAlias(v72, *(_DWORD *)((char *)v53 + 6));
              if ( (v63 & 0x3000) != 0
                && *((_QWORD *)v72 + 5)
                && SHCreateItemFromIDList((LPCITEMIDLIST)v53, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
              {
                CChangeNotify::_RefreshAliasesForLocation(v72, (struct IUnknown *)ppv, 0);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              goto LABEL_115;
            }
            v66 = (struct _ITEMIDLIST_RELATIVE **)(v65 + 16);
          }
          if ( v81 )
            v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)v81, v66);
          if ( v7 >= 0 )
          {
            v72 = Srca;
            if ( (v63 & 0xC0581E0) != 0 )
            {
              CChangeNotify::_AddGlobalEvent(Srca, (struct CNotifyEvent *)v65);
            }
            else
            {
              CChangeNotify::_MatchAndNotify(Srca, v53, (struct CNotifyEvent *)v65);
              if ( v81 )
                CChangeNotify::_MatchAndNotify(
                  Srca,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v81,
                  (struct CNotifyEvent *)v65);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v65 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v65 + 1));
              CoTaskMemFree(*((LPVOID *)v65 + 2));
              operator delete(v65, 0x28uLL);
            }
            v9 = (char *)v106;
            v46 = v102;
            goto LABEL_110;
          }
          goto LABEL_179;
        }
        if ( v53 )
        {
          v56 = (char *)v55[1];
          v57 = ILIsParent(v56, v53, 0);
          if ( v57 )
          {
            v58 = ILCloneCB(v53, (unsigned int)((_DWORD)v57 - (_DWORD)v53));
            v59 = v58;
            if ( v58 )
            {
              v60 = !(unsigned int)SHCompareIDsFull(0x10000000LL, v58, v56, 0LL)
                 && ILIsHiddenEqual((__int64)v59, (__int64)v56, -2);
              CoTaskMemFree(v59);
              if ( v60 )
                goto LABEL_115;
            }
          }
          v51 = (const struct CNotifyEvent *)a2;
          v55 = this;
        }
        if ( !v54 )
          goto LABEL_86;
        if ( !(unsigned int)ILIsParentIncludingHidden((const struct _ITEMIDLIST_ABSOLUTE *)v55[1], v54) )
        {
          v55 = this;
          goto LABEL_86;
        }
LABEL_115:
        CoTaskMemFree(v9);
        CoTaskMemFree(v46);
        return;
      }
      v53 = (const struct _ITEMIDLIST_ABSOLUTE *)v9;
      goto LABEL_73;
    }
    v73 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v4 + 1);
    v74 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v4 + 2);
    v100 = *(_DWORD *)v4 & 0x7FFFFFFF;
    v99 = -1;
    v87 = v73;
    v83 = v74;
    if ( (*(int (__fastcall **)(LPCITEMIDLIST, int *))(*(_QWORD *)&v6->mkid.cb + 24LL))(v6, &v100) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent((CAnyAlias *)v5, v4, v100, v87, v83) )
        CChangeNotify::NotifyEvent(
          (CChangeNotify *)v5[6],
          v100,
          0x4000u,
          v87,
          (const ITEMIDLIST *)v83,
          *((_DWORD *)v4 + 6));
      if ( v87 != *((struct _ITEMIDLIST_ABSOLUTE **)v4 + 1) )
        CoTaskMemFree(v87);
      if ( v83 != *((struct _ITEMIDLIST_ABSOLUTE **)v4 + 2) )
        CoTaskMemFree(v83);
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
    }
  }
}
