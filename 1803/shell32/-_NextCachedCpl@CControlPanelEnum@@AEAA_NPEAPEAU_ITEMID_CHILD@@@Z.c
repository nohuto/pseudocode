/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C8094
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800C83A0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C8658 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180240EB4 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // di
  unsigned int *Ptr; // r14
  LPWSTR FileNameW; // rax
  struct _DSA *v8; // rcx
  LPCWSTR *v9; // rbx
  const WCHAR *v10; // r13
  int i; // r15d
  LPCWSTR *ItemPtr; // rax
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  const unsigned __int16 *bstrVal; // r15
  const unsigned __int16 *v15; // r13
  HANDLE FirstFileW; // rcx
  FILETIME ftCreationTime; // rax
  const FILETIME *v18; // r15
  __int64 v19; // rcx
  unsigned __int16 *v20; // [rsp+30h] [rbp-D0h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, (char *)Ptr + 36);
    FileNameW = PathFindFileNameW(pszPath);
    v8 = (struct _DSA *)*((_QWORD *)this + 11);
    v9 = 0LL;
    v10 = FileNameW;
    v20 = FileNameW;
    for ( i = 0; i < *(_DWORD *)v8; ++i )
    {
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v8, i);
      v9 = ItemPtr;
      if ( ItemPtr && !lstrcmpiW(v10, ItemPtr[1]) )
        break;
      v8 = (struct _DSA *)*((_QWORD *)this + 11);
    }
    if ( i < **((_DWORD **)this + 11) && v9 )
    {
      IDControlCreate(
        *v9,
        -Ptr[6],
        (const unsigned __int16 *)Ptr + Ptr[7] + 18,
        (const unsigned __int16 *)Ptr + Ptr[8] + 18,
        0,
        a2);
      if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
        goto LABEL_23;
      v13 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
      bstrVal = 0LL;
      v15 = (const unsigned __int16 *)Ptr + Ptr[7] + 18;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( (**v13)(v13, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v22) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v22 + 136LL))(
               v22,
               *a2,
               &PKEY_ApplicationName,
               &pvarg) >= 0 )
          bstrVal = pvarg.bstrVal;
        (*(void (**)(void))(*(_QWORD *)v22 + 16LL))();
      }
      if ( CPL_DoesPolicyAllow(v15, v20, bstrVal) )
      {
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
LABEL_23:
        if ( ((_BYTE)v9[2] & 1) != 0 )
        {
          v18 = (const FILETIME *)((char *)v9 + 20);
        }
        else
        {
          FirstFileW = FindFirstFileW(*v9, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_35;
          ftCreationTime = FindFileData.ftCreationTime;
          v18 = (const FILETIME *)((char *)v9 + 20);
          *((_DWORD *)v9 + 4) |= 1u;
          *(LPCWSTR *)((char *)v9 + 20) = (LPCWSTR)ftCreationTime;
          *((_DWORD *)v9 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v9 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime(v18, (const FILETIME *)Ptr + 1)
          || *((_DWORD *)v9 + 7) != Ptr[4]
          || *((_DWORD *)v9 + 8) != Ptr[5] )
        {
          *((_DWORD *)v9 + 4) |= 8u;
          goto LABEL_35;
        }
        *((_DWORD *)v9 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v19 = *((_QWORD *)this + 6);
        v23 = 0;
        if ( !v19
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v19 + 24LL))(
               v19,
               *a2,
               0x100000LL,
               0LL,
               &v23) < 0
          || (v23 & 0x100000) == 0 )
        {
          return 1;
        }
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
        ++*((_DWORD *)this + 9);
        *((_DWORD *)v9 + 4) |= 2u;
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
    }
    else
    {
LABEL_35:
      if ( (Ptr[1] & 1) == 0 )
        LocalFree(Ptr);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
