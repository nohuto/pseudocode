/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FA54 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18002FCB8 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18002FD90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800357E0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180036ECC (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180037D70 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180091F68 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180094350 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ILCloneCB @ 0x180094FC4 (ILCloneCB.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x18009E5FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18014F138 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?Create@?$CDSA_Base@UNOTIFYCALLBACKINFO@@@@QEAAHH@Z @ 0x180208484 (-Create@-$CDSA_Base@UNOTIFYCALLBACKINFO@@@@QEAAHH@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180208E3C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18020974C (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180209810 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        struct _ITEMIDLIST_ABSOLUTE **this,
        const struct CNotifyEvent *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  CAnyAlias *v5; // r14
  __int64 v6; // rcx
  int v7; // r15d
  _WORD *v8; // rsi
  char *v9; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // r13
  int v11; // ebx
  struct IShellFolder *v12; // rcx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // ebx
  const struct _ITEMIDLIST_RELATIVE *v17; // rcx
  size_t v18; // rbx
  char *v19; // r14
  int v20; // eax
  struct IShellFolder *v21; // rcx
  int v22; // r13d
  __int64 v23; // r8
  int v24; // eax
  void *v25; // rbx
  const ITEMIDLIST *v26; // rdx
  int v27; // r8d
  USHORT cb; // cx
  __int64 v29; // r13
  unsigned __int16 *v30; // rdx
  unsigned int v31; // r14d
  unsigned __int16 v32; // ax
  char *v33; // rax
  __int64 (__fastcall ***v34)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v35)(_QWORD, GUID *, IUnknown **); // rcx
  struct _ITEMIDLIST_ABSOLUTE *v36; // rbx
  ITEMIDLIST *v37; // rsi
  ITEMIDLIST *v38; // r13
  int v39; // esi
  char *v40; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v41; // rax
  ITEMIDLIST *v42; // rsi
  __int64 v43; // rax
  const ITEMIDLIST *v44; // rax
  ITEMIDLIST *v45; // rdx
  void *v46; // rsi
  unsigned int v47; // esi
  int v48; // r14d
  struct _ITEMIDLIST_ABSOLUTE *v49; // r12
  char *v50; // rax
  struct _ITEMIDLIST_ABSOLUTE **v51; // r8
  char *v52; // rsi
  struct _ITEMIDLIST_RELATIVE **v53; // rcx
  unsigned __int16 *v54; // rdx
  unsigned int v55; // ebx
  unsigned __int16 v56; // cx
  LPVOID v57; // rax
  void *v58; // r12
  struct _ITEMIDLIST_ABSOLUTE **v59; // r8
  unsigned __int16 *v60; // rax
  __int64 v61; // r8
  int v62; // eax
  struct _ITEMIDLIST_RELATIVE *v63; // rsi
  struct _ITEMIDLIST_ABSOLUTE *v64; // r8
  struct _ITEMIDLIST_ABSOLUTE *v65; // r9
  _DWORD *v66; // rax
  const ITEMIDLIST *pidl; // [rsp+50h] [rbp-B0h]
  const ITEMIDLIST *v68; // [rsp+58h] [rbp-A8h]
  const struct _ITEMIDLIST_RELATIVE *v69; // [rsp+58h] [rbp-A8h]
  size_t v70; // [rsp+58h] [rbp-A8h]
  __int64 v71; // [rsp+58h] [rbp-A8h]
  struct _ITEMIDLIST_ABSOLUTE *v73; // [rsp+60h] [rbp-A0h]
  struct _ITEMIDLIST_ABSOLUTE *v74; // [rsp+68h] [rbp-98h]
  struct _ITEMIDLIST_ABSOLUTE *v75; // [rsp+70h] [rbp-90h]
  __int64 v76; // [rsp+78h] [rbp-88h] BYREF
  __int64 v77; // [rsp+80h] [rbp-80h] BYREF
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-78h] BYREF
  LPMALLOC v79; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  _DWORD p[2]; // [rsp+A0h] [rbp-60h] BYREF
  LPITEMIDLIST v82; // [rsp+A8h] [rbp-58h]
  LPITEMIDLIST v83; // [rsp+B0h] [rbp-50h]
  unsigned int v84; // [rsp+B8h] [rbp-48h]
  unsigned int v85; // [rsp+C0h] [rbp-40h]
  int v86; // [rsp+C4h] [rbp-3Ch] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v87; // [rsp+C8h] [rbp-38h] BYREF
  void *Src; // [rsp+D0h] [rbp-30h] BYREF
  size_t Size; // [rsp+D8h] [rbp-28h] BYREF
  __int64 (__fastcall ***v90)(_QWORD, GUID *, IUnknown **); // [rsp+E0h] [rbp-20h] BYREF
  __int64 (__fastcall ***v91)(_QWORD, GUID *, IUnknown **); // [rsp+E8h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v92; // [rsp+F0h] [rbp-10h] BYREF
  struct IShellFolder *v93; // [rsp+F8h] [rbp-8h] BYREF
  struct IShellFolder *v94; // [rsp+100h] [rbp+0h] BYREF
  void *pv; // [rsp+108h] [rbp+8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v96; // [rsp+110h] [rbp+10h] BYREF

  v5 = (CAnyAlias *)this;
  if ( !(unsigned int)CAnyAlias::_OptionallySendUpdate((CAnyAlias *)this, a2) && (*(_DWORD *)a2 & 0xC0581E0) == 0 )
  {
    if ( !*((_DWORD *)v5 + 27) )
    {
      SHBindToObject(
        0LL,
        *((LPCITEMIDLIST *)v5 + 11),
        0LL,
        &GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164,
        (void **)v5 + 12);
      *((_DWORD *)v5 + 27) = 1;
    }
    v6 = *((_QWORD *)v5 + 12);
    v7 = 0;
    if ( !v6 )
    {
      v8 = (_WORD *)*((_QWORD *)a2 + 1);
      v9 = 0LL;
      v68 = (const ITEMIDLIST *)*((_QWORD *)v5 + 11);
      v10 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v5 + 1);
      v86 = *(_DWORD *)a2;
      Src = v8;
      v92 = 0LL;
      if ( v8 )
      {
        v93 = 0LL;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v93);
        if ( v11 >= 0 )
          v11 = SHCompareIDs(v93, 0x10000000LL, (const struct _ITEMIDLIST_RELATIVE *)v8, v10, 0LL);
        v12 = v93;
        if ( v93 )
        {
          v93 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v12->lpVtbl->Release)(v12);
        }
        if ( v11 )
        {
          v91 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v76) >= 0 )
          {
            if ( v10 && *(_WORD *)v10 )
              v13 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v76 + 40LL))(
                      v76,
                      v10,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v91);
            else
              v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v76)(
                      v76,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v91);
            v14 = v13;
            if ( v13 >= 0 && !v91 )
              v14 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
            if ( v14 >= 0 )
            {
              v90 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v77) >= 0 )
              {
                if ( v68 && v68->mkid.cb )
                  v15 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v77 + 40LL))(
                          v77,
                          v68,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v90);
                else
                  v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v77)(
                          v77,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v90);
                v16 = v15;
                if ( v15 >= 0 && !v90 )
                  v16 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                if ( v16 >= 0 )
                {
                  if ( v10 )
                  {
                    v17 = v10;
                    while ( v17 && *(_WORD *)v17 )
                    {
                      if ( !v8 || !*v8 )
                        goto LABEL_58;
                      v17 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v17 + *(unsigned __int16 *)v17);
                      v8 = (_WORD *)((char *)v8 + (unsigned __int16)*v8);
                    }
                    v18 = (unsigned int)((_DWORD)v8 - (_DWORD)Src);
                    if ( (int)v18 + 2 >= (unsigned int)v18 )
                    {
                      v19 = (char *)CoTaskMemAlloc((unsigned int)(v18 + 2));
                      if ( v19 )
                      {
                        Size = 0LL;
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                   ppMalloc,
                                   v19);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(v19, 0, Size);
                        memcpy_0(v19, Src, v18);
                        *(_WORD *)&v19[v18] = 0;
                        v94 = 0LL;
                        v20 = STORAGE_SHGetDesktopFolderWorker(&v94);
                        if ( v20 >= 0 )
                          v20 = SHCompareIDs(v94, 0x10000000LL, (const struct _ITEMIDLIST_RELATIVE *)v19, v10, 0LL);
                        v21 = v94;
                        v22 = v20;
                        if ( v94 )
                        {
                          v94 = 0LL;
                          ((void (__fastcall *)(struct IShellFolder *))v21->lpVtbl->Release)(v21);
                        }
                        CoTaskMemFree(v19);
                        if ( !v22 && v8 )
                        {
                          pv = 0LL;
                          v24 = ReparseRelativeIDListInternal(v91, v8, v23, v90, 1, 0LL, &pv);
                          v25 = pv;
                          if ( v24 >= 0 )
                          {
                            if ( v68 )
                            {
                              if ( pv )
                              {
                                v26 = v68;
                                v27 = 2;
                                do
                                {
                                  cb = v26->mkid.cb;
                                  if ( !v26->mkid.cb )
                                    break;
                                  v27 += cb;
                                  v26 = (const ITEMIDLIST *)((char *)v26 + cb);
                                }
                                while ( v26 );
                                v29 = (unsigned int)(v27 - 2);
                                v30 = (unsigned __int16 *)pv;
                                v31 = 2;
                                do
                                {
                                  v32 = *v30;
                                  if ( !*v30 )
                                    break;
                                  v31 += v32;
                                  v30 = (unsigned __int16 *)((char *)v30 + v32);
                                }
                                while ( v30 );
                                v33 = (char *)CoTaskMemAlloc(v31 + (unsigned int)v29);
                                v9 = v33;
                                if ( v33 )
                                {
                                  memset_0(v33, 0, v31 + (unsigned int)v29);
                                  memcpy_0(v9, v68, (unsigned int)v29);
                                  memcpy_0(&v9[v29], v25, v31);
                                }
                              }
                              else
                              {
                                v9 = (char *)ILClone(v68);
                              }
                            }
                            else if ( pv )
                            {
                              v9 = (char *)ILClone((LPCITEMIDLIST)pv);
                            }
                            v92 = (struct _ITEMIDLIST_RELATIVE *)v9;
                          }
                          CoTaskMemFree(v25);
                        }
                      }
                      v5 = (CAnyAlias *)this;
                    }
                  }
                }
              }
LABEL_58:
              v34 = v90;
              if ( v90 )
              {
                v90 = 0LL;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v34)[2])(v34);
              }
            }
          }
          v35 = v91;
          if ( v91 )
          {
            v91 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v35)[2])(v35);
          }
        }
        else if ( !v86 || (v86 & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)v68, &v92);
          v9 = (char *)v92;
        }
      }
      CoTaskMemFree(0LL);
      v36 = 0LL;
      v37 = (ITEMIDLIST *)*((_QWORD *)a2 + 2);
      v38 = (ITEMIDLIST *)*((_QWORD *)v5 + 1);
      v69 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v5 + 11);
      v85 = *(_DWORD *)a2;
      v87 = 0LL;
      if ( v37 )
      {
        if ( ILIsEqual(v37, v38) )
        {
          if ( !v85 || (v85 & 0x3000) != 0 )
          {
            SHILClone(v69, &v87);
            v36 = v87;
          }
        }
        else
        {
          Size = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Size);
          if ( SHBindToObject(0LL, v38, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&Size) >= 0 )
          {
            Src = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Src);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v69, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &Src) >= 0 )
            {
              v60 = (unsigned __int16 *)ILIsParent(v38, v37);
              if ( v60 )
              {
                v96 = 0LL;
                v62 = ReparseRelativeIDListInternal(
                        (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))Size,
                        v60,
                        v61,
                        (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))Src,
                        1,
                        0LL,
                        (LPVOID *)&v96);
                v63 = v96;
                if ( v62 >= 0 )
                {
                  SHILCombine(v69, v96, &v87);
                  v36 = v87;
                }
                CoTaskMemFree(v63);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Src);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Size);
        }
      }
      CoTaskMemFree(0LL);
      v39 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 )
      {
        if ( !v9 || !v36 )
          goto LABEL_77;
      }
      else if ( !v9 )
      {
        if ( !v36 )
          goto LABEL_77;
        v40 = (char *)*((_QWORD *)a2 + 1);
LABEL_66:
        if ( v36 )
          v41 = v36;
        else
          v41 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 2);
        pidl = (const ITEMIDLIST *)v41;
        if ( *((_DWORD *)v5 + 28) && *((_DWORD *)v5 + 30) == 5 && (v39 == 0x20000 || v39 == 16) )
        {
          if ( ILIsEqual((LPCITEMIDLIST)v40, *((LPCITEMIDLIST *)v5 + 11)) )
            goto LABEL_77;
          v41 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
        }
        if ( (*((_DWORD *)a2 + 7) & 0x4000) == 0 || v39 != *(_DWORD *)a2 )
          goto LABEL_81;
        if ( v40 )
        {
          v42 = (ITEMIDLIST *)*((_QWORD *)v5 + 1);
          v43 = ILIsParent(v42, v40);
          if ( v43 )
          {
            v44 = (const ITEMIDLIST *)ILCloneCB(v40, (unsigned int)(v43 - (_DWORD)v40));
            v70 = (size_t)v44;
            if ( v44 )
            {
              v85 = ILIsEqual(v44, v42);
              if ( v85 )
              {
                v45 = v42;
                v46 = (void *)v70;
                v85 = ILIsHiddenEqual(v70, v45, 4294967294LL);
              }
              else
              {
                v46 = (void *)v70;
              }
              CoTaskMemFree(v46);
              if ( v85 )
                goto LABEL_77;
            }
          }
          v41 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
        }
        if ( !v41 || !ILIsParentIncludingHidden(*((const struct _ITEMIDLIST_ABSOLUTE **)v5 + 1), v41, 0) )
        {
LABEL_81:
          v47 = *((_DWORD *)a2 + 6);
          v48 = *(_DWORD *)a2;
          v85 = v47;
          v49 = this[6];
          v74 = v49;
          if ( *((_DWORD *)v49 + 32) )
          {
            memset_0(p, 0, 0x20uLL);
            p[0] = v48;
            p[1] = 0x4000;
            v84 = v47;
            if ( v40 )
              v82 = ILClone((LPCITEMIDLIST)v40);
            if ( pidl )
              v83 = ILClone(pidl);
            if ( (*((_QWORD *)v49 + 20) || (unsigned int)CDSA_Base<NOTIFYCALLBACKINFO>::Create((char *)v49 + 160, 32LL))
              && (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((char *)v49 + 160, p) >= 0 )
            {
              v66 = (_DWORD *)*((_QWORD *)v49 + 20);
              if ( v66 && *v66 == 1 )
                PostMessageW(*((HWND *)v49 + 3), 0x40Au, 0LL, 0LL);
            }
            else
            {
              _ClearNotificationCallbackInfo(p, 0LL);
            }
          }
          if ( !v48 )
            goto LABEL_77;
          if ( (v48 & 0x600) != 0 )
            IsILShared((const struct _ITEMIDLIST_ABSOLUTE *)v40, 1);
          v50 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v52 = v50;
          if ( !v50 )
            goto LABEL_105;
          *(_DWORD *)v50 = v48;
          v53 = (struct _ITEMIDLIST_RELATIVE **)(v50 + 16);
          *((_QWORD *)v50 + 1) = 0LL;
          *((_DWORD *)v50 + 6) = v85;
          *((_DWORD *)v50 + 8) = 1;
          *((_QWORD *)v50 + 2) = 0LL;
          *((_DWORD *)v50 + 7) = 0x4000;
          if ( v40 )
          {
            v54 = (unsigned __int16 *)v40;
            v55 = 2;
            do
            {
              v56 = *v54;
              if ( !*v54 )
                break;
              v55 += v56;
              v54 = (unsigned __int16 *)((char *)v54 + v56);
            }
            while ( v54 );
            v85 = v55;
            v57 = CoTaskMemAlloc(v55);
            v36 = v87;
            v58 = v57;
            if ( v57 )
            {
              v71 = 0LL;
              if ( CoGetMalloc(1u, &v79) >= 0 )
              {
                v71 = ((__int64 (__fastcall *)(LPMALLOC, void *))v79->lpVtbl[2].QueryInterface)(v79, v58);
                ((void (__fastcall *)(LPMALLOC))v79->lpVtbl->Release)(v79);
              }
              memset_0(v58, 0, v71);
              memcpy_0(v58, v40, v85);
            }
            *((_QWORD *)v52 + 1) = v58;
            if ( !v58 )
              goto LABEL_169;
            v49 = v74;
            v53 = (struct _ITEMIDLIST_RELATIVE **)(v52 + 16);
          }
          if ( pidl )
            v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, v53);
          if ( v7 >= 0 )
          {
            if ( (v48 & 0xC0581E0) != 0 )
            {
              CChangeNotify::_AddGlobalEvent(v49, (struct CNotifyEvent *)v52);
            }
            else
            {
              CChangeNotify::_MatchAndNotify(v49, (const struct _ITEMIDLIST_ABSOLUTE *)v40, (struct CNotifyEvent *)v52);
              if ( pidl )
                CChangeNotify::_MatchAndNotify(
                  v49,
                  (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                  (struct CNotifyEvent *)v52);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v52 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v52 + 1));
              CoTaskMemFree(*((LPVOID *)v52 + 2));
              CZeroInitNew::operator delete(v52);
            }
            v36 = v87;
            v9 = (char *)v92;
            goto LABEL_105;
          }
LABEL_169:
          CNotifyEvent::Release((CNotifyEvent *)v52);
          v49 = v74;
LABEL_105:
          if ( (v48 & 0x80001000) == 0 && (v48 & 0x2381F) != 0 )
          {
            CChangeNotify::_ResetRelatedInterrupts(v49, (const struct _ITEMIDLIST_ABSOLUTE *)v40, v51);
            if ( pidl )
              CChangeNotify::_ResetRelatedInterrupts(v49, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v59);
          }
          if ( v48 == 0x4000000 && v40 && *(_DWORD *)(v40 + 2) == 12 )
            CChangeNotify::UpdateSpecialAlias(v49, *(_DWORD *)(v40 + 6));
          if ( (v48 & 0x3000) != 0
            && *((_QWORD *)v49 + 5)
            && SHCreateItemFromIDList((LPCITEMIDLIST)v40, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            CChangeNotify::_RefreshAliasesForLocation(v49, (struct IUnknown *)ppv, 0);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
LABEL_77:
        CoTaskMemFree(v9);
        CoTaskMemFree(v36);
        return;
      }
      v40 = v9;
      goto LABEL_66;
    }
    v64 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 1);
    v65 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 2);
    v86 = *(_DWORD *)a2 & 0x7FFFFFFF;
    v85 = -1;
    v73 = v64;
    v75 = v65;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v86) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(v5, a2, v86, v73, v75) )
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)v5 + 6),
          v86,
          0x4000,
          v73,
          (const ITEMIDLIST *)v75,
          *((_DWORD *)a2 + 6));
      if ( v73 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 1) )
        CoTaskMemFree(v73);
      if ( v75 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 2) )
        CoTaskMemFree(v75);
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
    }
  }
}
