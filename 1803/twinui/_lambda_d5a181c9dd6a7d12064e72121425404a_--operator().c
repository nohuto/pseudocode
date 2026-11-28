/*
 * XREFs of _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800334EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__&___ptr64_::Run @ 0x1800334E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__-___ptr64.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PfRpcSendCommand @ 0x1800339A8 (PfRpcSendCommand.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800351D4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d5a181c9dd6a7d12064e72121425404a_::operator()(__int64 **a1)
{
  __int64 *v1; // rcx
  unsigned int v2; // r13d
  signed int v3; // ebx
  _QWORD *v4; // rdi
  unsigned __int16 *v5; // r15
  unsigned __int16 *v6; // r14
  __int64 v7; // rax
  int (__fastcall *v8)(__int64 *, __int64 *); // rax
  unsigned int v9; // r12d
  unsigned int v10; // esi
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // r14
  unsigned __int16 *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  LONG PackagesByPackageFamily; // eax
  __int64 v25; // rcx
  char *v26; // rdx
  char *v27; // r8
  __int16 v28; // ax
  char *v29; // rax
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-B8h] BYREF
  int v32; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  UINT32 count[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v38; // [rsp+80h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h]
  __int64 v40; // [rsp+90h] [rbp-78h]
  UINT32 bufferLength; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v45; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-48h]
  __int64 v47; // [rsp+C8h] [rbp-40h]
  PWSTR packageFullNames; // [rsp+D0h] [rbp-38h] BYREF
  WCHAR buffer[128]; // [rsp+D8h] [rbp-30h] BYREF

  v1 = *a1;
  v2 = 0;
  v33 = 0LL;
  v3 = 0;
  v38 = 0LL;
  v4 = 0LL;
  v39 = 0LL;
  v5 = 0LL;
  v40 = 0LL;
  v6 = 0LL;
  pv = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v7 = *v1;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v8 = *(int (__fastcall **)(__int64 *, __int64 *))(v7 + 24);
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  if ( v8(v1, &v33) >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v31) >= 0 )
  {
    v9 = 0;
    v10 = 0;
    if ( v31 )
    {
      while ( v3 >= 0 )
      {
        v30 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v33 + 32LL))(
               v33,
               v10,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v30);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 168LL))(v30, &v32);
          if ( v3 >= 0 )
          {
            if ( v32 )
              ++v9;
          }
        }
        v11 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( ++v10 >= v31 )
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
      count[1] = 386 * v9 + 26;
      v4 = operator new[](count[1], (const struct std::nothrow_t *)&std::nothrow);
      if ( !v4 )
        v3 = -2147024888;
      if ( v3 >= 0 )
      {
        *v4 = 0LL;
        v4[1] = 0LL;
        v4[2] = 0LL;
        *(_DWORD *)v4 = 1;
        *((_DWORD *)v4 + 1) = 109051906;
      }
    }
    v12 = 0;
    if ( v31 )
    {
      while ( 1 )
      {
        if ( v12 >= v9 )
          goto LABEL_42;
        if ( v3 < 0 )
          goto LABEL_46;
        v30 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v33 + 32LL))(
               v33,
               v2,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v30);
        if ( v3 >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, int *, __int64, _QWORD))(*(_QWORD *)v30 + 168LL))(
                  v30,
                  &v32,
                  v13,
                  0LL);
          v16 = 0LL;
          v3 = v14;
          if ( v14 >= 0 )
          {
            if ( v32 )
              break;
          }
        }
LABEL_39:
        v22 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        if ( ++v2 >= v31 )
          goto LABEL_42;
      }
      v17 = v30;
      if ( v38 )
      {
        CoTaskMemFree(v38);
        v38 = 0LL;
      }
      v39 = -1LL;
      v40 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **, __int64, __int64))(*(_QWORD *)v17 + 32LL))(
             v17,
             &v38,
             v15,
             v16) >= 0 )
      {
        if ( v5 )
        {
          CoTaskMemFree(v5);
          v45 = 0LL;
        }
        v46 = -1LL;
        v47 = -1LL;
        if ( v6 )
        {
          CoTaskMemFree(v6);
          v42 = 0LL;
        }
        v43 = -1LL;
        v44 = -1LL;
        v18 = ParseAppUserModelId(v38, &v42, &v45);
        v5 = v45;
        if ( v18 >= 0 )
        {
          v19 = 386LL * v12;
          v20 = (unsigned __int16 *)((char *)v4 + v19);
          if ( v45 )
            StringCchCopyW(v20 + 141, 0x41uLL, v45);
          else
            v20[141] = 0;
          v21 = v30;
          if ( pv )
          {
            CoTaskMemFree(pv);
            pv = 0LL;
          }
          v36 = -1LL;
          v37 = -1LL;
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v21 + 120LL))(v21, 1LL, &pv);
          if ( v3 >= 0 )
          {
            if ( pv )
            {
              StringCchCopyW((unsigned __int16 *)((char *)v4 + v19 + 26), 0x80uLL, (const unsigned __int16 *)pv);
              v6 = v42;
LABEL_38:
              ++v12;
              goto LABEL_39;
            }
          }
        }
        v6 = v42;
      }
      count[0] = 1;
      bufferLength = 128;
      PackagesByPackageFamily = FindPackagesByPackageFamily(
                                  (PCWSTR)v6,
                                  0x10u,
                                  count,
                                  &packageFullNames,
                                  &bufferLength,
                                  buffer,
                                  0LL);
      v3 = PackagesByPackageFamily;
      if ( PackagesByPackageFamily > 0 )
        v3 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
      if ( v3 < 0 || count[0] )
      {
        if ( count[0] < 2 )
        {
          if ( v3 >= 0 )
          {
            v25 = 128LL;
            v26 = (char *)v4 + 386 * v12 + 26;
            v27 = (char *)((char *)buffer - v26);
            do
            {
              if ( v25 == -2147483518 )
                break;
              v28 = *(_WORD *)&v27[(_QWORD)v26];
              if ( !v28 )
                break;
              *(_WORD *)v26 = v28;
              v26 += 2;
              --v25;
            }
            while ( v25 );
            v29 = v26 - 2;
            if ( v25 )
              v29 = v26;
            *(_WORD *)v29 = 0;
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
      goto LABEL_38;
    }
LABEL_42:
    if ( v3 >= 0 )
    {
      *((_BYTE *)v4 + 24) = v12;
      if ( v12 != v9 )
        count[1] = 386 * v12 + 26;
      PfRpcSendCommand(v4, &count[1]);
    }
LABEL_46:
    if ( v4 )
      operator delete(v4);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v36 = 0LL;
  v37 = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  if ( v38 )
  {
    CoTaskMemFree(v38);
    v38 = 0LL;
  }
  v39 = 0LL;
  v40 = 0LL;
  if ( v5 )
    CoTaskMemFree(v5);
  v23 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
}
