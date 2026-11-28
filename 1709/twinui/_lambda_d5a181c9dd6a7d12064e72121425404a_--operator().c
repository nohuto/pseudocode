/*
 * XREFs of _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x180051C10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__&___ptr64_::Run @ 0x180051C00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__-___ptr64.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     PfRpcSendCommand @ 0x1800520FC (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall lambda_d5a181c9dd6a7d12064e72121425404a_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r15d
  signed int v3; // esi
  void *v4; // rdi
  void *cchStringData; // r12
  _QWORD *v6; // r14
  int (__fastcall *v7)(__int64, __int64 *); // rax
  unsigned int v8; // ebx
  unsigned int v9; // r13d
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdi
  _WORD *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int16 v18; // ax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _WORD *v22; // rcx
  __int64 v23; // rdx
  _WORD *v24; // r8
  LONG PackagesByPackageFamily; // eax
  __int64 v26; // rcx
  char *v27; // rdx
  signed __int64 v28; // r8
  __int16 v29; // ax
  char *v30; // rax
  __int64 cApps; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppArray; // [rsp+50h] [rbp-B8h] BYREF
  __int64 dwCount; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  unsigned int ccbForegroundNotifyCmdSize; // [rsp+60h] [rbp-A8h] BYREF
  int v35; // [rsp+64h] [rbp-A4h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAumid; // [rsp+80h] [rbp-88h] BYREF
  __int64 cchBufferSize; // [rsp+98h] [rbp-70h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+A0h] [rbp-68h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageRelativeAppId; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t *pszPackageFullName; // [rsp+D0h] [rbp-38h]
  PWSTR packageFullNames; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR szBuffer[132]; // [rsp+E0h] [rbp-28h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  dwCount = 0LL;
  cchStringData = 0LL;
  cchBufferSize = 0LL;
  spszPackageFullName._cchStringData = 0LL;
  spszPackageFullName._cchStringDataCapacity = 0LL;
  memset(&spszAumid, 0, sizeof(spszAumid));
  v6 = 0LL;
  v7 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL);
  pszPackageFullName = 0LL;
  spszPackageFamilyName._cchStringData = 0LL;
  spszPackageFamilyName._cchStringDataCapacity = 0LL;
  memset(&spszPackageRelativeAppId, 0, sizeof(spszPackageRelativeAppId));
  if ( v7(v1, &dwCount) >= 0
    && (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IImmersiveApplicationArray> *))(*(_QWORD *)dwCount + 24LL))(
         dwCount,
         &spAppArray) >= 0 )
  {
    v8 = 0;
    v9 = 0;
    if ( LODWORD(spAppArray.ptr_) )
    {
      while ( v3 >= 0 )
      {
        cApps = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)dwCount + 32LL))(
               dwCount,
               v8,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &cApps);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)cApps + 168LL))(
                 cApps,
                 (char *)&spAppArray.ptr_ + 4);
          if ( v3 >= 0 )
          {
            if ( HIDWORD(spAppArray.ptr_) )
              ++v9;
          }
        }
        v10 = cApps;
        if ( cApps )
        {
          cApps = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        if ( ++v8 >= LODWORD(spAppArray.ptr_) )
        {
          if ( v3 < 0 )
            break;
          goto LABEL_13;
        }
      }
    }
    else
    {
LABEL_13:
      LODWORD(spszPackageFullName._pszStringData) = 386 * v9 + 26;
      v6 = operator new[](LODWORD(spszPackageFullName._pszStringData), &std::nothrow);
      if ( v6 )
      {
        *v6 = 0LL;
        v6[1] = 0LL;
        v6[2] = 0LL;
        *(_DWORD *)v6 = 1;
        *((_DWORD *)v6 + 1) = 109051906;
      }
      else
      {
        v3 = -2147024888;
      }
    }
    v11 = 0;
    v35 = 0;
    if ( LODWORD(spAppArray.ptr_) )
    {
      while ( 1 )
      {
        if ( v2 >= v9 )
          goto LABEL_40;
        if ( v3 < 0 )
          goto LABEL_44;
        cApps = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)dwCount + 32LL))(
               dwCount,
               v11,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &cApps);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)cApps + 168LL))(
                 cApps,
                 (char *)&spAppArray.ptr_ + 4);
          if ( v3 >= 0 )
          {
            if ( HIDWORD(spAppArray.ptr_) )
              break;
          }
        }
LABEL_37:
        v19 = cApps;
        if ( cApps )
        {
          cApps = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v35 = ++v11;
        if ( v11 >= LODWORD(spAppArray.ptr_) )
          goto LABEL_40;
      }
      v12 = cApps;
      if ( spszAumid._cchStringData )
      {
        CoTaskMemFree((LPVOID)spszAumid._cchStringData);
        spszAumid._cchStringData = 0LL;
      }
      spszAumid._cchStringDataCapacity = -1LL;
      cchBufferSize = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &spszAumid._cchStringData) >= 0 )
      {
        if ( cchStringData )
        {
          CoTaskMemFree(cchStringData);
          spszPackageRelativeAppId._cchStringData = 0LL;
        }
        spszPackageRelativeAppId._cchStringDataCapacity = -1LL;
        pszPackageFullName = (wchar_t *)-1LL;
        if ( v4 )
        {
          CoTaskMemFree(v4);
          spszPackageFamilyName._cchStringData = 0LL;
        }
        spszPackageFamilyName._cchStringDataCapacity = -1LL;
        spszPackageRelativeAppId._pszStringData = (wchar_t *)-1LL;
        v13 = ParseAppUserModelId(
                (const wchar_t *)spszAumid._cchStringData,
                (LPVOID *)&spszPackageFamilyName._cchStringData,
                (wchar_t **)&spszPackageRelativeAppId._cchStringData);
        cchStringData = (void *)spszPackageRelativeAppId._cchStringData;
        if ( v13 >= 0 )
        {
          v14 = 386LL * v2;
          v15 = (_WORD *)((char *)v6 + v14 + 282);
          if ( spszPackageRelativeAppId._cchStringData )
          {
            v16 = 65LL;
            v17 = spszPackageRelativeAppId._cchStringData - (_QWORD)v15;
            while ( v16 != -2147483581 )
            {
              v18 = *(_WORD *)((char *)v15 + v17);
              if ( !v18 )
                break;
              *v15++ = v18;
              if ( !--v16 )
              {
                --v15;
                break;
              }
            }
          }
          v21 = cApps;
          *v15 = 0;
          if ( spszPackageFullName._cchStringData )
          {
            CoTaskMemFree((LPVOID)spszPackageFullName._cchStringData);
            spszPackageFullName._cchStringData = 0LL;
          }
          spszPackageFullName._cchStringDataCapacity = -1LL;
          spszAumid._pszStringData = (wchar_t *)-1LL;
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *))(*(_QWORD *)v21 + 120LL))(
                 v21,
                 1LL,
                 &spszPackageFullName._cchStringData);
          if ( v3 >= 0 )
          {
            v22 = (_WORD *)spszPackageFullName._cchStringData;
            if ( spszPackageFullName._cchStringData )
            {
              v23 = 128LL;
              v24 = (_WORD *)((char *)v6 + v14 + 26);
              while ( v23 != -2147483518 && *v22 )
              {
                *v24++ = *v22++;
                if ( !--v23 )
                {
                  --v24;
                  break;
                }
              }
              v4 = (void *)spszPackageFamilyName._cchStringData;
              *v24 = 0;
              goto LABEL_36;
            }
          }
        }
        v4 = (void *)spszPackageFamilyName._cchStringData;
      }
      ccbForegroundNotifyCmdSize = 1;
      LODWORD(spszPackageFamilyName._pszStringData) = 128;
      PackagesByPackageFamily = FindPackagesByPackageFamily(
                                  (PCWSTR)v4,
                                  0x10u,
                                  &ccbForegroundNotifyCmdSize,
                                  &packageFullNames,
                                  (UINT32 *)&spszPackageFamilyName,
                                  &szBuffer[4],
                                  0LL);
      v3 = PackagesByPackageFamily;
      if ( PackagesByPackageFamily > 0 )
        v3 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
      if ( v3 < 0 || ccbForegroundNotifyCmdSize )
      {
        if ( ccbForegroundNotifyCmdSize < 2 )
        {
          if ( v3 >= 0 )
          {
            v26 = 128LL;
            v27 = (char *)v6 + 386 * v2 + 26;
            v28 = (char *)&szBuffer[4] - v27;
            do
            {
              if ( v26 == -2147483518 )
                break;
              v29 = *(_WORD *)&v27[v28];
              if ( !v29 )
                break;
              *(_WORD *)v27 = v29;
              v27 += 2;
              --v26;
            }
            while ( v26 );
            v30 = v27 - 2;
            if ( v26 )
              v30 = v27;
            *(_WORD *)v30 = 0;
          }
        }
        else
        {
          v3 = -2147221165;
        }
      }
      else
      {
        v3 = -2147023728;
      }
LABEL_36:
      v11 = v35;
      ++v2;
      goto LABEL_37;
    }
LABEL_40:
    if ( v3 >= 0 )
    {
      *((_BYTE *)v6 + 24) = v2;
      if ( v2 != v9 )
        LODWORD(spszPackageFullName._pszStringData) = 386 * v2 + 26;
      PfRpcSendCommand(v6, (unsigned int *)&spszPackageFullName);
    }
LABEL_44:
    if ( v6 )
      operator delete(v6);
  }
  if ( spszPackageFullName._cchStringData )
  {
    CoTaskMemFree((LPVOID)spszPackageFullName._cchStringData);
    spszPackageFullName._cchStringData = 0LL;
  }
  spszPackageFullName._cchStringDataCapacity = 0LL;
  spszAumid._pszStringData = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  if ( spszAumid._cchStringData )
  {
    CoTaskMemFree((LPVOID)spszAumid._cchStringData);
    spszAumid._cchStringData = 0LL;
  }
  spszAumid._cchStringDataCapacity = 0LL;
  cchBufferSize = 0LL;
  if ( cchStringData )
    CoTaskMemFree(cchStringData);
  v20 = dwCount;
  if ( dwCount )
  {
    dwCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
}
