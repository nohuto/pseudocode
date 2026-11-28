/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18005CE00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     AddHashItem @ 0x18005F490 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x18005F4A0 (LookupItemInHashTable.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18005F7D0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18005FB94 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180060624 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // eax
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  HRESULT ThreadFlags; // edi
  PVOID ItemPtr; // rax
  struct _HashTable **v12; // rsi
  __int64 v13; // xmm1_8
  char v14; // bl
  const WCHAR *v15; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  WCHAR *v18; // rdx
  const unsigned __int16 *v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  DWORD v21; // r14d
  volatile signed __int32 *v22; // rsi
  int v23; // r12d
  volatile signed __int32 *Value; // rax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v27; // rcx
  int v28; // ebx
  _RTL_CRITICAL_SECTION *v29; // rax
  _RTL_CRITICAL_SECTION *v30; // rax
  int v31; // edi
  _RTL_CRITICAL_SECTION *v32; // rax
  int v34; // eax
  _RTL_CRITICAL_SECTION *v35; // rax
  _RTL_CRITICAL_SECTION *v36; // rax
  _DWORD *v37; // rax
  _DWORD *v38; // rbx
  struct IUnknown *v39; // rbx
  unsigned int *v40; // rax
  int v41; // [rsp+30h] [rbp-D0h]
  unsigned int v42; // [rsp+34h] [rbp-CCh]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  WTS_THUMBNAILID v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-98h] BYREF
  HICON v47; // [rsp+70h] [rbp-90h] BYREF
  HICON hIcon; // [rsp+78h] [rbp-88h] BYREF
  int i; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-58h]
  APTTYPE pAptType; // [rsp+B0h] [rbp-50h] BYREF
  int v55; // [rsp+B4h] [rbp-4Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+B8h] [rbp-48h] BYREF
  WTS_THUMBNAILID v57; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR DestStr[264]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 3);
  v5 = *((_DWORD *)this + 9);
  i = a3;
  v50 = a3;
  v43 = v3;
  ho = 0LL;
  v42 = v5;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = *(struct _DSA **)(v3 + 40);
  pv[0] = 0LL;
  pv[1] = 0LL;
  v53 = 0LL;
  ThreadFlags = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(v9, a3);
  if ( !ItemPtr )
    goto LABEL_70;
  ThreadFlags = 0;
  v12 = *(struct _HashTable ***)(v3 + 56);
  v13 = *((_QWORD *)ItemPtr + 2);
  v14 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)pv = *(_OWORD *)ItemPtr;
  v53 = v13;
  if ( (v14 & 3) == 1 )
  {
    v15 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v15);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v15[v17] );
      if ( !LCMapStringW(0x400u, 0x100u, v15, v17 + 1, DestStr, 260) )
      {
        v19 = 0LL;
        goto LABEL_9;
      }
      v18 = DestStr;
    }
    else
    {
      v18 = (WCHAR *)L"shell32.dll";
    }
    v19 = AddHashItem(v12, v18);
LABEL_9:
    pv[1] = (LPVOID)v19;
    ThreadFlags = v19 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v14 & 3) == 2 )
  {
    ThreadFlags = SHILClone(
                    *((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1),
                    (struct _ITEMIDLIST_RELATIVE **)&pv[1]);
LABEL_70:
    v14 = (char)pv[0];
  }
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
    goto LABEL_32;
  *(_QWORD *)v57.rgbKey = 0LL;
  *(_QWORD *)&v57.rgbKey[8] = 0LL;
  if ( (v14 & 3) != 0 && (v14 & 3u) <= 2 )
  {
    ThreadFlags = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pv, &v57);
    if ( ThreadFlags < 0 )
    {
LABEL_31:
      v14 = (char)pv[0];
      goto LABEL_32;
    }
    v41 = 0;
    ThreadFlags = 1;
    v21 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
    v45 = 0LL;
    if ( v21 == -1 )
    {
LABEL_28:
      if ( ThreadFlags == 1 )
      {
        ThreadFlags = GetThreadFlags(1LL, &v55);
        if ( ThreadFlags >= 0 )
        {
          ppv = 0LL;
          ThreadFlags = CoCreateInstance(
                          &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                          0LL,
                          1u,
                          &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                          &ppv);
          if ( ThreadFlags >= 0 )
          {
            if ( v41 && v55 != 1 )
            {
              v39 = (struct IUnknown *)ppv;
              v40 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
              CachedSTAObject_SetObject(*v40, v39);
            }
            ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                            ppv,
                            &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                            &v45);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
        }
      }
      if ( ThreadFlags >= 0 )
      {
        v44 = v57;
        ThreadFlags = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HGDIOBJ *))(*(_QWORD *)v45 + 32LL))(
                        v45,
                        &v44,
                        v42,
                        &ho);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
      goto LABEL_31;
    }
    v41 = 0;
    v22 = 0LL;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    {
LABEL_76:
      ThreadFlags = 1;
      goto LABEL_28;
    }
    v23 = 1;
    Value = (volatile signed __int32 *)TlsGetValue(v21);
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        ThreadFlags = 0;
        v22 = Value;
        _InterlockedAdd(Value + 2, 1u);
        goto LABEL_21;
      }
      v41 = 0;
      ThreadFlags = -2147467259;
      v23 = 0;
    }
    else
    {
      v37 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v38 = v37;
      if ( v37 )
      {
        v37[6] = 0;
        *((_QWORD *)v37 + 4) = 0LL;
        v37[10] = 0;
        *((_QWORD *)v37 + 2) = 0LL;
        *(_QWORD *)v37 = &CCachedSTAObject::`vftable';
        v37[2] = 1;
      }
      else
      {
        v38 = 0LL;
      }
      if ( v38 )
      {
        v38[6] = v21;
        ThreadFlags = CoRegisterInitializeSpy((IInitializeSpy *)v38, (ULARGE_INTEGER *)v38 + 2);
        if ( ThreadFlags >= 0 )
        {
          v38[10] = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        }
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v21, v38);
          v22 = v38;
          _InterlockedIncrement(v38 + 2);
          ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd(v38 + 2, 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v38);
      }
      else
      {
        ThreadFlags = -2147024882;
      }
    }
    if ( ThreadFlags < 0 )
    {
LABEL_22:
      if ( ThreadFlags >= 0 )
      {
        if ( !ThreadFlags )
        {
          v45 = 0LL;
          v25 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v22 + 4);
          if ( v25 )
            ThreadFlags = (**v25)(v25, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v45);
          else
            ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete((void *)v22);
        goto LABEL_28;
      }
      goto LABEL_76;
    }
LABEL_21:
    v41 = v23;
    goto LABEL_22;
  }
  ThreadFlags = -2147467259;
LABEL_32:
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v26);
  v27 = *(_QWORD *)(v43 + 56);
  v28 = (v14 & 3) - 1;
  if ( v28 )
  {
    if ( v28 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v27 && pv[1] )
  {
    LookupItemInHashTable(v27, pv[1], 2LL);
  }
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v29);
  if ( ThreadFlags < 0 )
    goto LABEL_42;
  v30 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v30);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    v31 = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, &hIcon);
    if ( v31 >= 0 )
    {
      v31 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
              a2,
              v50,
              hIcon,
              &v50);
      DestroyIcon(hIcon);
    }
  }
  else
  {
    v31 = -2147467259;
  }
  v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v32);
  DeleteObject(ho);
  if ( v31 < 0 )
  {
LABEL_42:
    v34 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            i,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &v47);
    v31 = v34;
    if ( v34 >= 0 )
    {
      if ( !v34 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), v47);
      v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v35);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        v31 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                a2,
                (unsigned int)i,
                v47,
                &i);
      else
        v31 = -2147467259;
      v36 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v36);
      DestroyIcon(v47);
    }
  }
  return (unsigned int)v31;
}
