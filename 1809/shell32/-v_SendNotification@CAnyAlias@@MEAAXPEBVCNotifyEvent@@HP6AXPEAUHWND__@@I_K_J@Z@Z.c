/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180036A04 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800397A0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800398D8 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18003A180 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003D640 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800AA030 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800AA378 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800AD7D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ILCloneCB @ 0x1800B0B7C (ILCloneCB.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C5D74 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802507C0 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180251040 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180251110 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1802518E4 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        LPCITEMIDLIST *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  const struct CNotifyEvent *v4; // r12
  LPCITEMIDLIST *v5; // r14
  __int64 v6; // rdx
  LPCITEMIDLIST v7; // rcx
  int v8; // r15d
  struct _ITEMIDLIST_RELATIVE *v9; // rsi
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
  size_t v32; // r12
  __int64 v33; // rdx
  int v34; // r12d
  struct IShellFolder *v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  ITEMIDLIST *v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  ITEMIDLIST *v41; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v42; // rbx
  const struct _ITEMIDLIST_RELATIVE *v43; // r13
  ITEMIDLIST *v44; // r14
  int v45; // r12d
  int v46; // edx
  const struct CNotifyEvent *v47; // r14
  int v48; // edi
  struct _ITEMIDLIST_RELATIVE *v49; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v50; // r12
  LPCITEMIDLIST *v51; // rax
  ITEMIDLIST *v52; // r14
  __int64 v53; // rax
  const ITEMIDLIST *v54; // rax
  ITEMIDLIST *v55; // rdi
  int v56; // r14d
  ITEMIDLIST *v57; // rdi
  int v58; // r12d
  int v59; // r14d
  char *v60; // rax
  char *v61; // rdi
  struct _ITEMIDLIST_RELATIVE **v62; // rax
  struct _ITEMIDLIST_RELATIVE *v63; // r8
  unsigned int v64; // ebx
  unsigned __int16 v65; // dx
  LPVOID v66; // rax
  void *v67; // r12
  CChangeNotify *v68; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v69; // r8
  struct _ITEMIDLIST_ABSOLUTE *v70; // r9
  __int64 v71; // rax
  __int64 v72; // r8
  int v73; // eax
  struct _ITEMIDLIST_RELATIVE *v74; // rdi
  struct _DSA *v75; // rax
  _DWORD *v76; // rax
  LPCITEMIDLIST pidl1; // [rsp+50h] [rbp-B0h]
  const ITEMIDLIST *pidl1a; // [rsp+50h] [rbp-B0h]
  struct _ITEMIDLIST_ABSOLUTE *v80; // [rsp+58h] [rbp-A8h]
  ITEMIDLIST *Src; // [rsp+60h] [rbp-A0h]
  CChangeNotify *Srca; // [rsp+60h] [rbp-A0h]
  const struct _ITEMIDLIST_ABSOLUTE *pva; // [rsp+68h] [rbp-98h]
  __int64 Size; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v87; // [rsp+80h] [rbp-80h] BYREF
  __int64 v88; // [rsp+88h] [rbp-78h] BYREF
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-70h] BYREF
  LPMALLOC v90; // [rsp+98h] [rbp-68h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD pitem[2]; // [rsp+A8h] [rbp-58h] BYREF
  LPITEMIDLIST v93; // [rsp+B0h] [rbp-50h]
  LPITEMIDLIST v94; // [rsp+B8h] [rbp-48h]
  int v95; // [rsp+C0h] [rbp-40h]
  unsigned int v96; // [rsp+C8h] [rbp-38h]
  int v97; // [rsp+CCh] [rbp-34h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v98; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v99; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v100; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v101; // [rsp+E8h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v102; // [rsp+F0h] [rbp-10h] BYREF
  struct IShellFolder *v103; // [rsp+F8h] [rbp-8h] BYREF
  void *v104; // [rsp+100h] [rbp+0h] BYREF
  void *v105; // [rsp+108h] [rbp+8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+110h] [rbp+10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v107; // [rsp+118h] [rbp+18h] BYREF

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
    v7 = v5[12];
    v8 = 0;
    if ( !v7 )
    {
      v9 = 0LL;
      pidl1 = v5[11];
      v10 = (ITEMIDLIST *)v5[1];
      Src = (ITEMIDLIST *)*((_QWORD *)v4 + 1);
      v97 = *(_DWORD *)v4;
      v102 = 0LL;
      if ( Src )
      {
        v101 = 0LL;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v101, v6);
        v12 = v101;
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
                     &v91,
                     v15) < 0 )
              {
                v22 = 0LL;
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
                v22 = ppv;
              }
              v23 = (*(__int64 (__fastcall **)(__int64, void *, ITEMIDLIST *, ITEMIDLIST *))(*(_QWORD *)v12 + 56LL))(
                      v12,
                      v22,
                      Src,
                      v10);
              v12 = v101;
              v13 = v23;
            }
          }
        }
        if ( v12 )
        {
          v101 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( v13 )
        {
          v100 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v87) >= 0 )
          {
            if ( v10 && v10->mkid.cb )
              v24 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v87 + 40LL))(
                      v87,
                      v10,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v100);
            else
              v24 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v87)(
                      v87,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v100);
            v25 = v24;
            if ( v24 >= 0 && !v100 )
              v25 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
            if ( v25 >= 0 )
            {
              v99 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v88) >= 0 )
              {
                if ( pidl1 && pidl1->mkid.cb )
                  v26 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v88 + 40LL))(
                          v88,
                          pidl1,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v99);
                else
                  v26 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v88)(
                          v88,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v99);
                v27 = v26;
                if ( v26 >= 0 && !v99 )
                  v27 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
                if ( v27 >= 0 )
                {
                  if ( v10 )
                  {
                    v28 = Src;
                    v29 = v10;
                    while ( v29 && v29->mkid.cb )
                    {
                      if ( !v28 || !v28->mkid.cb )
                        goto LABEL_61;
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
                        v103 = 0LL;
                        v34 = STORAGE_SHGetDesktopFolderWorker(&v103, v33);
                        if ( v34 >= 0 )
                          v34 = SHCompareIDs(
                                  v103,
                                  0x10000000LL,
                                  (const struct _ITEMIDLIST_RELATIVE *)v31,
                                  (const struct _ITEMIDLIST_RELATIVE *)v10,
                                  0LL);
                        v35 = v103;
                        if ( v103 )
                        {
                          v103 = 0LL;
                          ((void (__fastcall *)(struct IShellFolder *))v35->lpVtbl->Release)(v35);
                        }
                        CoTaskMemFree(v31);
                        if ( !v34 && v28 )
                        {
                          pidl2 = 0LL;
                          v37 = ReparseRelativeIDListInternal(v100, v28, v36, v99, 1, 0LL, &pidl2);
                          v38 = (ITEMIDLIST *)pidl2;
                          if ( v37 >= 0 )
                          {
                            v9 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl1, pidl2);
                            v102 = v9;
                          }
                          CoTaskMemFree(v38);
                        }
                        v4 = (const struct CNotifyEvent *)a2;
                      }
                      v5 = this;
                    }
                  }
                }
              }
LABEL_61:
              v39 = v99;
              if ( v99 )
              {
                v99 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
              }
            }
          }
          v40 = v100;
          if ( v100 )
          {
            v100 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
        }
        else if ( !v97 || (v97 & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl1, &v102);
          v9 = v102;
        }
      }
      CoTaskMemFree(0LL);
      v41 = (ITEMIDLIST *)*((_QWORD *)v4 + 2);
      v42 = 0LL;
      v43 = (const struct _ITEMIDLIST_RELATIVE *)v5[11];
      v44 = (ITEMIDLIST *)v5[1];
      v45 = *(_DWORD *)v4;
      v98 = 0LL;
      if ( v41 )
      {
        if ( ILIsEqual(v41, v44) )
        {
          if ( !v45 || (v45 & 0x3000) != 0 )
          {
            SHILClone(v43, &v98);
            v42 = v98;
          }
        }
        else
        {
          v105 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v105);
          if ( SHBindToObject(0LL, v44, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v105) >= 0 )
          {
            v104 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v104);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v43, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v104) >= 0 )
            {
              v71 = ILIsParent(v44, v41);
              if ( v71 )
              {
                v107 = 0LL;
                v73 = ReparseRelativeIDListInternal(v105, v71, v72, v104, 1, 0LL, &v107);
                v74 = v107;
                if ( v73 >= 0 )
                {
                  SHILCombine((const ITEMIDLIST *)v43, (const ITEMIDLIST *)v107, &v98);
                  v42 = v98;
                }
                CoTaskMemFree(v74);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v104);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v105);
        }
      }
      CoTaskMemFree(0LL);
      v47 = (const struct CNotifyEvent *)a2;
      v48 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 )
      {
        if ( !v9 || !v42 )
          goto LABEL_111;
      }
      else if ( !v9 )
      {
        if ( !v42 )
          goto LABEL_111;
        v49 = a2[1];
LABEL_69:
        if ( v42 )
          v50 = v42;
        else
          v50 = a2[2];
        v51 = this;
        pidl1a = (const ITEMIDLIST *)v50;
        if ( *((_DWORD *)this + 28) && *((_DWORD *)this + 30) == 5 && (v48 == 0x20000 || v48 == 16) )
        {
          if ( ILIsEqual((LPCITEMIDLIST)v49, this[11]) )
            goto LABEL_111;
          v51 = this;
        }
        if ( (*((_DWORD *)a2 + 7) & 0x4000) == 0 || v48 != *(_DWORD *)a2 )
          goto LABEL_82;
        if ( v49 )
        {
          v52 = (ITEMIDLIST *)v51[1];
          ppv = v52;
          v53 = ILIsParent(v52, v49);
          if ( v53 )
          {
            v54 = (const ITEMIDLIST *)ILCloneCB(v49, (unsigned int)(v53 - (_DWORD)v49));
            v55 = (ITEMIDLIST *)v54;
            if ( v54 )
            {
              v56 = ILIsEqual(v54, v52);
              if ( v56 )
                v56 = ILIsHiddenEqual(v55, ppv, 4294967294LL);
              CoTaskMemFree(v55);
              if ( v56 )
                goto LABEL_111;
            }
          }
          v47 = (const struct CNotifyEvent *)a2;
          v51 = this;
        }
        if ( !v50 )
        {
LABEL_82:
          v57 = (ITEMIDLIST *)v51[6];
          v58 = *((_DWORD *)v47 + 6);
          v59 = *(_DWORD *)v47;
          Srca = (CChangeNotify *)v57;
          if ( *(_DWORD *)v57[42].mkid.abID )
          {
            memset_0(pitem, 0, 0x20uLL);
            pitem[0] = v59;
            pitem[1] = 0x4000;
            v95 = v58;
            if ( v49 )
              v93 = ILClone((LPCITEMIDLIST)v49);
            if ( pidl1a )
              v94 = ILClone(pidl1a);
            v75 = *(struct _DSA **)((char *)&v57[53].mkid.cb + 1);
            if ( (v75 || (v75 = g_pfn_DSA_Create(32, 32), (*(_QWORD *)((char *)&v57[53].mkid.cb + 1) = v75) != 0LL))
              && DSA_InsertItem(v75, 0x7FFFFFFF, pitem) != -1 )
            {
              v76 = *(_DWORD **)((char *)&v57[53].mkid.cb + 1);
              if ( v76 && *v76 == 1 )
                PostMessageW(*(HWND *)&v57[8].mkid.cb, 0x40Au, 0LL, 0LL);
            }
            else
            {
              _ClearNotificationCallbackInfo(pitem, 0LL);
            }
          }
          if ( !v59 )
            goto LABEL_111;
          if ( (v59 & 0x600) != 0 )
            IsILShared(v49, v46);
          v60 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v61 = v60;
          if ( !v60 )
            goto LABEL_172;
          *(_DWORD *)v60 = v59;
          *((_QWORD *)v60 + 1) = 0LL;
          v62 = (struct _ITEMIDLIST_RELATIVE **)(v60 + 16);
          *((_DWORD *)v61 + 6) = v58;
          *((_DWORD *)v61 + 7) = 0x4000;
          *((_DWORD *)v61 + 8) = 1;
          *v62 = 0LL;
          if ( v49 )
          {
            v63 = v49;
            v64 = 2;
            do
            {
              v65 = *(_WORD *)v63;
              if ( !*(_WORD *)v63 )
                break;
              v64 += v65;
              v63 = (struct _ITEMIDLIST_RELATIVE *)((char *)v63 + v65);
            }
            while ( v63 );
            v96 = v64;
            v66 = CoTaskMemAlloc(v64);
            v42 = v98;
            v67 = v66;
            if ( v66 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &v90) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, void *))v90->lpVtbl[2].QueryInterface)(v90, v67);
                ((void (__fastcall *)(LPMALLOC))v90->lpVtbl->Release)(v90);
              }
              memset_0(v67, 0, Size);
              memcpy_0(v67, v49, v96);
            }
            *((_QWORD *)v61 + 1) = v67;
            if ( !v67 )
            {
LABEL_171:
              CNotifyEvent::Release((CNotifyEvent *)v61);
LABEL_172:
              v68 = Srca;
LABEL_106:
              if ( (v59 & 0x80001000) == 0 && (v59 & 0x2381F) != 0 )
              {
                CChangeNotify::_ResetRelatedInterrupts(v68, v49);
                if ( pidl1a )
                  CChangeNotify::_ResetRelatedInterrupts(v68, (const struct _ITEMIDLIST_ABSOLUTE *)pidl1a);
              }
              if ( v59 == 0x4000000 && v49 && *(_DWORD *)((char *)v49 + 2) == 12 )
                CChangeNotify::UpdateSpecialAlias(v68, *(_DWORD *)((char *)v49 + 6));
              if ( (v59 & 0x3000) != 0
                && *((_QWORD *)v68 + 5)
                && SHCreateItemFromIDList((LPCITEMIDLIST)v49, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
              {
                CChangeNotify::_RefreshAliasesForLocation(v68, (struct IUnknown *)ppv, 0);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              goto LABEL_111;
            }
            v62 = (struct _ITEMIDLIST_RELATIVE **)(v61 + 16);
          }
          if ( pidl1a )
            v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl1a, v62);
          if ( v8 >= 0 )
          {
            v68 = Srca;
            if ( (v59 & 0xC0581E0) != 0 )
            {
              CChangeNotify::_AddGlobalEvent(Srca, (struct CNotifyEvent *)v61);
            }
            else
            {
              CChangeNotify::_MatchAndNotify(Srca, v49, (struct CNotifyEvent *)v61);
              if ( pidl1a )
                CChangeNotify::_MatchAndNotify(
                  Srca,
                  (const struct _ITEMIDLIST_ABSOLUTE *)pidl1a,
                  (struct CNotifyEvent *)v61);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v61 + 1));
              CoTaskMemFree(*((LPVOID *)v61 + 2));
              CZeroInitNew::operator delete(v61);
            }
            v9 = v102;
            v42 = v98;
            goto LABEL_106;
          }
          goto LABEL_171;
        }
        if ( !ILIsParentIncludingHidden((const struct _ITEMIDLIST_ABSOLUTE *)v51[1], v50, 0) )
        {
          v51 = this;
          goto LABEL_82;
        }
LABEL_111:
        CoTaskMemFree(v9);
        CoTaskMemFree(v42);
        return;
      }
      v49 = v9;
      goto LABEL_69;
    }
    v69 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v4 + 1);
    v70 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v4 + 2);
    v97 = *(_DWORD *)v4 & 0x7FFFFFFF;
    v96 = -1;
    pva = v69;
    v80 = v70;
    if ( (*(int (__fastcall **)(LPCITEMIDLIST, int *))(*(_QWORD *)&v7->mkid.cb + 24LL))(v7, &v97) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent((CAnyAlias *)v5, v4, v97, pva, v80) )
        CChangeNotify::NotifyEvent((CChangeNotify *)v5[6], v97, 0x4000u, pva, v80, *((_DWORD *)v4 + 6));
      if ( pva != *((const struct _ITEMIDLIST_ABSOLUTE **)v4 + 1) )
        CoTaskMemFree(pva);
      if ( v80 != *((struct _ITEMIDLIST_ABSOLUTE **)v4 + 2) )
        CoTaskMemFree(v80);
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
    }
  }
}
