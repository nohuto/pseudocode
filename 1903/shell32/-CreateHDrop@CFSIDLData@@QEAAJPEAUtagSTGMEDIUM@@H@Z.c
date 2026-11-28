/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180268C90
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180269998 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800284FC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x18005A8B0 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x18005ADB0 (SHBindToFolderIDListParentEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801EBC94 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  struct IDataObject *v4; // r14
  int v5; // ebx
  IShellFolder *v6; // rsi
  const void *v7; // rcx
  unsigned __int64 lpVtbl_low; // rcx
  SIZE_T v9; // r13
  SIZE_T v10; // rax
  IShellFolder *v11; // r15
  unsigned int v12; // r8d
  unsigned __int16 *v13; // r9
  _WORD *v14; // rdx
  _WORD *v15; // rax
  const ITEMIDLIST *v16; // rax
  void *v17; // rbx
  __int64 v18; // r14
  __int64 v19; // r14
  HBITMAP v20; // rax
  unsigned int v22; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v23; // [rsp+38h] [rbp-C8h]
  unsigned int v25; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  SIZE_T v29; // [rsp+60h] [rbp-A0h]
  struct IDataObject *v30; // [rsp+68h] [rbp-98h]
  IShellFolder *psfParent; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psfRoot; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  struct tagSTGMEDIUM v37; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  *(_QWORD *)&a2->tymed = 0LL;
  a2->hBitmap = 0LL;
  a2->pUnkForRelease = 0LL;
  v4 = this;
  v30 = this;
  v5 = SHGetItemArrayFromDataObj(this, &v37, (struct _IDA **)&psfRoot);
  if ( v5 >= 0 )
  {
    v6 = psfRoot;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      lpVtbl_low = LODWORD(v6->lpVtbl);
      v9 = 22LL;
      v27 = 22LL;
      v26 = 260 * lpVtbl_low;
      if ( is_mul_ok(lpVtbl_low, 0x104uLL)
        && is_mul_ok(
             260LL * LODWORD(v6->lpVtbl),
             (unsigned int)((LODWORD(v6->lpVtbl) * (unsigned __int128)0x104uLL) >> 64) + 2)
        && (v10 = 260LL
                * LODWORD(v6->lpVtbl)
                * ((unsigned int)((LODWORD(v6->lpVtbl) * (unsigned __int128)0x104uLL) >> 64) + 2)
                + 22,
            v29 = v10,
            v10 >= 0x16) )
      {
        v5 = CTGlobalAllocPolicy::Alloc((void *)lpVtbl_low, 64, v10, (void **)&psfParent);
        if ( v5 >= 0 )
        {
          v11 = psfParent;
          v12 = 0;
          a2->hBitmap = (HBITMAP)psfParent;
          v22 = 0;
          LODWORD(v11->lpVtbl) = 20;
          v13 = (unsigned __int16 *)&v11[2].lpVtbl + 2;
          LODWORD(v11[2].lpVtbl) = 1;
          v23 = (unsigned __int16 *)&v11[2].lpVtbl + 2;
          if ( LODWORD(v6->lpVtbl) )
          {
            while ( 1 )
            {
              v25 = v12 + 1;
              v14 = (_WORD *)((char *)v6 + *((unsigned int *)&v6[1].lpVtbl + v12));
              if ( !v14 || !*v14 )
              {
                v15 = (_WORD *)((char *)v6 + HIDWORD(v6->lpVtbl));
                if ( !v15 || !*v15 )
                {
                  v5 = -2147221398;
                  goto LABEL_34;
                }
              }
              v16 = 0LL;
              if ( v12 == -1 || v12 < LODWORD(v6->lpVtbl) )
                v16 = (const ITEMIDLIST *)((char *)v6 + *((unsigned int *)&v6[1].lpVtbl + v12));
              v5 = SHBindToFolderIDListParentEx(
                     psfRoot,
                     v16,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&psfParent,
                     &pidl);
              if ( v5 < 0 )
                goto LABEL_39;
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvItem);
              v5 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
              if ( v5 >= 0 )
              {
                v17 = ppvItem;
                v34 = 0LL;
                v35 = 0LL;
                v36 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
                v35 = -1LL;
                v36 = -1LL;
                if ( (*(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v17 + 40LL))(
                       v17,
                       2147844096LL,
                       &v34) < 0 )
                  v5 = -2147467259;
                else
                  v5 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v34);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
              }
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvItem);
              if ( v5 < 0 )
              {
LABEL_39:
                v13 = v23;
                goto LABEL_40;
              }
              if ( a3 )
              {
                if ( LOBYTE(v4[4].lpVtbl)
                  && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                   || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                   || GetDriveTypeW(pszPath) != 3) )
                {
                  v5 = -2147221404;
                  goto LABEL_34;
                }
                GetShortPathNameW(szLongPath, szLongPath, 0x104u);
              }
              v18 = -1LL;
              do
                ++v18;
              while ( szLongPath[v18] );
              v13 = v23;
              v19 = v18 + 1;
              if ( &v23[v19] > (unsigned __int16 *)((char *)a2->hBitmap + v29) )
                break;
              StringCchCopyW((char *)v23, v26, (char *)szLongPath);
              v12 = v25;
              v13 = &v23[v19];
              v26 -= v19;
              v23 = v13;
              v9 = 2 * v19 + v27;
              v22 = v25;
              v27 = v9;
              if ( v25 >= LODWORD(v6->lpVtbl) )
                goto LABEL_40;
              v4 = v30;
            }
            v9 = v27;
            if ( !v22 )
              v5 = -2147024785;
          }
LABEL_40:
          if ( v5 < 0 )
          {
LABEL_34:
            GlobalFree(a2->hBitmap);
            a2->hBitmap = 0LL;
          }
          else
          {
            *v13 = 0;
            v20 = (HBITMAP)GlobalReAlloc(v11, v9, 2u);
            a2->hBitmap = v20;
            if ( !v20 )
              a2->hBitmap = (HBITMAP)v11;
            a2->tymed = 1;
          }
        }
      }
      else
      {
        v5 = -2147024362;
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v7, &v37);
  }
  return (unsigned int)v5;
}
