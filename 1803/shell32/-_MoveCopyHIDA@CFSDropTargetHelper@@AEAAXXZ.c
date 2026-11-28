/*
 * XREFs of ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1803AB914
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803AA2CC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FreeIDListArrayChild @ 0x18009E91C (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017B500 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801A6CF4 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     EnumShellItemsFromUnknown @ 0x1801ABE10 (EnumShellItemsFromUnknown.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1803A96F4 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1803ABCB0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1803AC6CC (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHIDA(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int DWORD; // eax
  unsigned int v5; // ebx
  const struct _GUID *v6; // r8
  void *v7; // rbx
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  void *v11; // rbx
  HWND phwnd; // [rsp+48h] [rbp-9h] BYREF
  struct _ITEMID_CHILD **v13; // [rsp+50h] [rbp-1h] BYREF
  IUnknown *v14; // [rsp+58h] [rbp+7h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+Fh] BYREF
  IUnknown *ppunk; // [rsp+68h] [rbp+17h] BYREF
  void *v17; // [rsp+70h] [rbp+1Fh] BYREF
  void *ppv; // [rsp+78h] [rbp+27h] BYREF
  int (__fastcall ***v19)(_QWORD, GUID *, IUnknown **); // [rsp+80h] [rbp+2Fh] BYREF
  void *v20; // [rsp+88h] [rbp+37h] BYREF
  unsigned int v21; // [rsp+90h] [rbp+3Fh] BYREF

  if ( *((_DWORD *)this + 4) == 2 && *((_DWORD *)this + 7) && *((_DWORD *)this + 8) )
  {
    if ( *((_QWORD *)this + 9) )
      CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)this + 7)
      || *((_DWORD *)this + 4) == 1 && (unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
    {
      v2 = 584;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 11), &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 1);
    LOWORD(v3) = dword_1805FF174;
    if ( !dword_1805FF174 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_1805FF174 = v3;
    }
    DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v3, v2);
    v19 = 0LL;
    v5 = DWORD;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    if ( (int)CFileOperationRecorder_CreateInstance(
                *(_QWORD *)this,
                3LL,
                &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                &v19) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        if ( (int)EnumShellItemsFromUnknown(*((IUnknown **)this + 8), &v20) >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          if ( (int)SHCreateFileOperation(phwnd, v5, v6, &v17) >= 0
            && (*(int (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, v19, &v21) >= 0 )
          {
            do
            {
              v7 = v20;
              punk = 0LL;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
              v8 = (*(__int64 (__fastcall **)(void *, __int64, IUnknown **))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &punk);
              if ( !v8 )
              {
                v14 = 0LL;
                ppunk = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&ppunk);
                v8 = _TransformVolumeRootAndTargetForOperation(punk, (IUnknown *)ppv, &ppunk, &v14);
                if ( v8 >= 0 )
                {
                  v9 = *(_QWORD *)v17;
                  if ( *((_DWORD *)this + 4) == 1 )
                    v10 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v9 + 136))(v17, ppunk, v14);
                  else
                    v10 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v9 + 120))(v17, ppunk, v14);
                  v8 = v10;
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&ppunk);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
            }
            while ( !v8 );
            if ( v8 >= 0
              && (*(int (__fastcall **)(void *))(*(_QWORD *)v17 + 168LL))(v17) >= 0
              && *((_DWORD *)this + 5)
              && *((_QWORD *)this + 9) )
            {
              v14 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
              if ( (**v19)(v19, &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37, &v14) >= 0
                && ((int (__fastcall *)(IUnknown *, IUnknown **, struct _ITEMID_CHILD ***))v14->lpVtbl[1].QueryInterface)(
                     v14,
                     &ppunk,
                     &v13) >= 0 )
              {
                v11 = ppv;
                punk = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
                if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &punk) >= 0 )
                  CFSDropTargetHelper::_MoveSelectIcons(
                    this,
                    (struct IShellFolder *)punk,
                    v13,
                    (unsigned int)ppunk,
                    0LL,
                    0LL,
                    0LL);
                FreeIDListArrayChild((LPVOID *)v13, (unsigned int)ppunk);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
            }
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, v21);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
}
