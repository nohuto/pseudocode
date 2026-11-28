/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18004F240
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800505E0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18001A8E8 (CreateBitmapFromIcon.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18004D040 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18004D3F8 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x18004D790 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18004DA14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     GetGlobalAssocCounter @ 0x18004F1EC (GetGlobalAssocCounter.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180051CE0 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18026CEB0 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  unsigned int v5; // r12d
  _RTL_CRITICAL_SECTION *v7; // rax
  struct _DSA *v8; // rcx
  int ThreadFlags; // edi
  PVOID ItemPtr; // rax
  struct _HashTable **v11; // rsi
  __int64 v12; // xmm0_8
  int v13; // ecx
  int v14; // ecx
  const WCHAR *v15; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  struct _ITEMIDLIST_RELATIVE *v19; // rsi
  _RTL_CRITICAL_SECTION *v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned int v25; // ecx
  struct _ITEMIDLIST_RELATIVE *v26; // r8
  __int64 v27; // r9
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  __int64 v37; // r10
  HBITMAP hbmColor; // rbx
  DWORD v39; // r15d
  HBITMAP Value; // rax
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rcx
  HICON v42; // r14
  __int64 v43; // r8
  int v44; // eax
  int v45; // ecx
  _RTL_CRITICAL_SECTION *v46; // rax
  __int64 *v47; // r9
  _RTL_CRITICAL_SECTION *v48; // rax
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rbx
  int v53; // eax
  ULARGE_INTEGER *v54; // r12
  struct IUnknown *v55; // rbx
  unsigned int *v56; // rax
  bool v57[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v58; // [rsp+3Ch] [rbp-CCh]
  __int64 v59; // [rsp+40h] [rbp-C8h]
  HBITMAP v60; // [rsp+48h] [rbp-C0h] BYREF
  struct tagSIZE v61; // [rsp+50h] [rbp-B8h] BYREF
  HICON v62; // [rsp+58h] [rbp-B0h]
  __int128 v63; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+78h] [rbp-90h] BYREF
  ICONINFO piconinfo; // [rsp+80h] [rbp-88h] BYREF
  struct _ITEMIDLIST_RELATIVE *v66[2]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 v67[8]; // [rsp+B0h] [rbp-58h] BYREF
  int GlobalAssocCounter; // [rsp+B8h] [rbp-50h]
  unsigned __int8 v69[4]; // [rsp+BCh] [rbp-4Ch] BYREF
  LPVOID ppv; // [rsp+C0h] [rbp-48h] BYREF
  APTTYPE pAptType; // [rsp+C8h] [rbp-40h] BYREF
  int v72; // [rsp+CCh] [rbp-3Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v74; // [rsp+D8h] [rbp-30h]
  _BYTE pv[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v76; // [rsp+ECh] [rbp-1Ch]
  int v77; // [rsp+F0h] [rbp-18h]
  WCHAR DestStr[264]; // [rsp+108h] [rbp+0h] BYREF

  v5 = a3;
  v62 = a4;
  v58 = a3;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v7);
  v8 = (struct _DSA *)*((_QWORD *)this + 5);
  *(_OWORD *)v66 = 0LL;
  *(_QWORD *)v67 = 0LL;
  ThreadFlags = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(v8, a2);
  if ( !ItemPtr )
  {
LABEL_70:
    v19 = v66[1];
    goto LABEL_10;
  }
  ThreadFlags = 0;
  v11 = (struct _HashTable **)*((_QWORD *)this + 7);
  v12 = *((_QWORD *)ItemPtr + 2);
  v13 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)v66 = *(_OWORD *)ItemPtr;
  LODWORD(v66[0]) = v13;
  *(_QWORD *)v67 = v12;
  v14 = (v13 & 3) - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
      ThreadFlags = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v66[1]);
    goto LABEL_70;
  }
  v15 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
  FileNameW = PathFindFileNameW(v15);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v17 = -1LL;
    while ( v15[++v17] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, v15, v17 + 1, DestStr, 260) )
      v19 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v11, DestStr);
    else
      v19 = 0LL;
  }
  else
  {
    v19 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v11, L"shell32.dll");
  }
  v66[1] = v19;
  ThreadFlags = -2147024882;
  if ( v19 )
    ThreadFlags = 0;
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
    goto LABEL_56;
  v74 = 0LL;
  v21 = (__int64)v66[0] & 3;
  if ( ((__int64)v66[0] & 3) == 0 || v21 > 2 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_56;
  }
  ThreadFlags = -2147024809;
  v22 = v21 - 1;
  if ( !v22 )
  {
    if ( !v19 )
      goto LABEL_22;
    v23 = -1LL;
    do
      ++v23;
    while ( *((_WORD *)v19 + v23) );
    v24 = 0x95E729BA2C37FD21uLL;
    v25 = 2 * v23;
    if ( v25 )
    {
      v26 = v19;
      v27 = v25;
      do
      {
        v26 = (struct _ITEMIDLIST_RELATIVE *)((char *)v26 + 1);
        v24 ^= *((unsigned __int8 *)v26 - 1) + (v24 >> 2) + 2080 * v24;
        --v27;
      }
      while ( v27 );
    }
    v28 = v24 ^ (v67[0] + (v24 >> 2) + 2080 * v24);
    v29 = (v67[1] + (v28 >> 2) + 2080 * v28) ^ v28;
    v30 = (v67[2] + (v29 >> 2) + 2080 * v29) ^ v29;
    v31 = (v67[3] + (v30 >> 2) + 2080 * v30) ^ v30;
    v32 = v31 ^ (LOBYTE(v66[0]) + (v31 >> 2) + 2080 * v31);
    v33 = (BYTE1(v66[0]) + (v32 >> 2) + 2080 * v32) ^ v32;
    GlobalAssocCounter = GetGlobalAssocCounter();
    v34 = v33 ^ ((unsigned __int8)GlobalAssocCounter + (v33 >> 2) + 2080 * v33);
    v35 = (BYTE1(GlobalAssocCounter) + (v34 >> 2) + 2080 * v34) ^ v34;
    v36 = (BYTE2(GlobalAssocCounter) + (v35 >> 2) + 2080 * v35) ^ v35;
    v37 = v36 ^ (HIBYTE(GlobalAssocCounter) + (v36 >> 2) + 2080 * v36);
    goto LABEL_21;
  }
  if ( v22 == 1 && v19 )
  {
    v50 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)v19, *(unsigned __int16 *)v67);
    v51 = CalculateHashKey(v50, v67, 2u);
    v52 = CalculateHashKey(v51, &v67[2], 2u);
    *(_DWORD *)v69 = GetGlobalAssocCounter();
    v37 = CalculateHashKey(v52, v69, 4u);
LABEL_21:
    v74 = (unsigned __int64)v37;
    ThreadFlags = 0;
  }
LABEL_22:
  if ( ThreadFlags < 0 )
    goto LABEL_56;
  hbmColor = 0LL;
  LODWORD(v59) = 0;
  v39 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  v64 = 0LL;
  ThreadFlags = 1;
  if ( v39 != -1 )
  {
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
      goto LABEL_85;
    Value = (HBITMAP)TlsGetValue(v39);
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        ThreadFlags = 0;
        hbmColor = Value;
        _InterlockedIncrement((volatile signed __int32 *)Value + 2);
        v19 = v66[1];
LABEL_30:
        LODWORD(v59) = 1;
        goto LABEL_31;
      }
      ThreadFlags = -2147467259;
    }
    else
    {
      v54 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v54 )
      {
        v54[1].LowPart = 1;
        v54->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
        v54[3].LowPart = 0;
        v54[4].QuadPart = 0LL;
        v54[5].LowPart = 0;
        v54[2].QuadPart = 0LL;
        ThreadFlags = CCachedSTAObject::InitializeCachedObject(v54, v39);
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v39, v54);
          hbmColor = (HBITMAP)v54;
          _InterlockedIncrement((volatile signed __int32 *)&v54[1]);
          v19 = v66[1];
          ThreadFlags = 1;
        }
        CCachedSTAObject::Release((CCachedSTAObject *)v54);
        v5 = v58;
        if ( ThreadFlags < 0 )
          goto LABEL_85;
        goto LABEL_30;
      }
      v5 = v58;
      ThreadFlags = -2147024882;
    }
LABEL_31:
    if ( ThreadFlags >= 0 )
    {
      if ( !ThreadFlags )
      {
        v41 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)hbmColor + 4);
        if ( v41 )
          ThreadFlags = (**v41)(v41, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v64);
        else
          ThreadFlags = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)hbmColor + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(hbmColor, (const struct std::nothrow_t *)0x30);
      v19 = v66[1];
      goto LABEL_38;
    }
LABEL_85:
    ThreadFlags = 1;
LABEL_38:
    hbmColor = 0LL;
  }
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v72);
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
        if ( v72 != 1 && (_DWORD)v59 )
        {
          v55 = (struct IUnknown *)ppv;
          v56 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v56, v55);
          hbmColor = 0LL;
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        &v64);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  if ( ThreadFlags >= 0 )
  {
    v42 = v62;
    v60 = 0LL;
    if ( !GetIconInfo(v62, &piconinfo) )
    {
      ThreadFlags = ResultFromKnownLastError();
      if ( ThreadFlags < 0 )
        goto LABEL_53;
    }
    v57[0] = 0;
    if ( !piconinfo.hbmColor )
      goto LABEL_76;
    ThreadFlags = _DoesBitmapHaveAlpha(piconinfo.hbmColor, v57);
    if ( ThreadFlags < 0 )
      goto LABEL_78;
    if ( !v57[0] )
    {
LABEL_76:
      v61.cx = v5;
      v61.cy = v5;
      v53 = CreateBitmapFromIcon(v42, 0, v43, &v61, &v60);
      goto LABEL_77;
    }
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      ThreadFlags = 0;
    }
    else
    {
      ThreadFlags = ResultFromKnownLastError();
      if ( ThreadFlags < 0 )
      {
        v44 = 0;
        v45 = 0;
        goto LABEL_48;
      }
    }
    v44 = v76;
    v45 = v77;
LABEL_48:
    if ( ThreadFlags < 0 )
      goto LABEL_78;
    if ( v44 == v45 && v5 == v44 )
    {
      hbmColor = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
LABEL_52:
      DeleteObject(piconinfo.hbmMask);
LABEL_53:
      if ( ThreadFlags >= 0 )
      {
        v63 = v74;
        ThreadFlags = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, HBITMAP))(*(_QWORD *)v64 + 24LL))(
                        v64,
                        &v63,
                        v5,
                        hbmColor);
        DeleteObject(hbmColor);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      goto LABEL_56;
    }
    v53 = _ScaleBitmap(piconinfo.hbmColor, v5, &v60);
LABEL_77:
    hbmColor = v60;
    ThreadFlags = v53;
LABEL_78:
    if ( piconinfo.hbmColor )
      DeleteObject(piconinfo.hbmColor);
    goto LABEL_52;
  }
LABEL_56:
  v46 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v46);
  v47 = (__int64 *)*((_QWORD *)this + 7);
  if ( ((__int64)v66[0] & 3) == 1 )
  {
    if ( v47 && v19 )
      LookupItemInHashTable(v47, (const WCHAR *)v19, 2);
  }
  else if ( ((__int64)v66[0] & 3) == 2 )
  {
    CoTaskMemFree(v19);
  }
  v48 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v48);
  return (unsigned int)ThreadFlags;
}
