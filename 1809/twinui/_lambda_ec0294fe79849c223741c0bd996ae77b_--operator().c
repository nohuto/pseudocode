/*
 * XREFs of _lambda_ec0294fe79849c223741c0bd996ae77b_::operator() @ 0x180044E10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec0294fe79849c223741c0bd996ae77b__&___ptr64_::Run @ 0x180044E00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec0294fe79849c223741c0bd996ae77b__-___ptr64.c)
 * Callees:
 *     PfRpcSendCommand @ 0x1800455F0 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_ec0294fe79849c223741c0bd996ae77b_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r13d
  signed int v3; // esi
  char *v4; // r12
  _QWORD *v5; // r14
  char *v6; // r15
  unsigned int v7; // ebx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rbx
  wchar_t *v13; // rax
  int v14; // r10d
  signed __int64 v15; // r8
  __int64 v16; // rdx
  wchar_t v17; // cx
  wchar_t *v18; // rax
  wchar_t *v19; // r9
  int v20; // r10d
  __int64 v21; // rdx
  _WORD *v22; // rcx
  __int16 v23; // ax
  __int64 v24; // rdx
  signed __int64 v25; // r9
  _WORD *v26; // rcx
  int v27; // r10d
  __int16 v28; // ax
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdi
  char *v31; // rax
  int v32; // esi
  char *v33; // r8
  unsigned __int64 v34; // rcx
  _WORD *v35; // rdx
  int v36; // r10d
  __int64 v37; // r9
  __int16 v38; // ax
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rdi
  char *v42; // rax
  int v43; // esi
  char *v44; // r8
  unsigned __int64 v45; // rcx
  _WORD *v46; // rdx
  int v47; // r10d
  __int64 v48; // r9
  __int16 v49; // ax
  unsigned __int64 v50; // rdi
  __int64 v51; // rdi
  char *v52; // rcx
  __int64 v53; // rdx
  signed __int64 v54; // r8
  __int16 v55; // ax
  __int64 v56; // rbx
  _WORD *v57; // rcx
  __int64 v58; // rdx
  _WORD *v59; // r8
  __int64 v60; // rcx
  LONG PackagesByPackageFamily; // eax
  __int64 v62; // rcx
  char *v63; // rdx
  char *v64; // r8
  __int16 v65; // ax
  char *v66; // rax
  __int64 v67; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v68; // [rsp+50h] [rbp-B8h] BYREF
  int v69; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v70; // [rsp+58h] [rbp-B0h] BYREF
  UINT32 count; // [rsp+60h] [rbp-A8h] BYREF
  int v72; // [rsp+64h] [rbp-A4h]
  int v73; // [rsp+68h] [rbp-A0h]
  unsigned int v74; // [rsp+6Ch] [rbp-9Ch] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  LPVOID v78; // [rsp+88h] [rbp-80h] BYREF
  __int64 v79; // [rsp+90h] [rbp-78h]
  __int64 v80; // [rsp+98h] [rbp-70h]
  UINT32 bufferLength; // [rsp+A0h] [rbp-68h] BYREF
  PWSTR packageFullNames; // [rsp+A8h] [rbp-60h] BYREF
  _WORD v83[72]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD v84[72]; // [rsp+148h] [rbp+40h] BYREF
  wchar_t Str[136]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR buffer[128]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  v70 = 0LL;
  v5 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  pv = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, &v70) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v70 + 24LL))(v70, &v68) >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v72 = 0;
    if ( v68 )
    {
      while ( v3 >= 0 )
      {
        v67 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v70 + 32LL))(
               v70,
               v7,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v67);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v67 + 168LL))(v67, &v69);
          if ( v3 >= 0 )
          {
            if ( v69 )
              v72 = ++v8;
          }
        }
        v9 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( ++v7 >= v68 )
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
      v74 = 386 * v8 + 26;
      v5 = operator new[](v74, (const struct std::nothrow_t *)&std::nothrow);
      if ( v5 )
      {
        *v5 = 0LL;
        v5[1] = 0LL;
        v5[2] = 0LL;
        *(_DWORD *)v5 = 1;
        *((_DWORD *)v5 + 1) = 109051906;
      }
      else
      {
        v3 = -2147024888;
      }
    }
    v10 = 0;
    v73 = 0;
    if ( v68 )
    {
      while ( 1 )
      {
        if ( v2 >= v8 )
          goto LABEL_17;
        if ( v3 < 0 )
          goto LABEL_21;
        v67 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v70 + 32LL))(
               v70,
               v10,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v67);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v67 + 168LL))(v67, &v69);
          if ( v3 >= 0 )
          {
            if ( v69 )
              break;
          }
        }
LABEL_116:
        v60 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
        }
        v73 = ++v10;
        if ( v10 >= v68 )
          goto LABEL_17;
      }
      v12 = v67;
      if ( v78 )
      {
        CoTaskMemFree(v78);
        v78 = 0LL;
      }
      v79 = -1LL;
      v80 = -1LL;
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, &v78) < 0 )
        goto LABEL_140;
      if ( v6 )
        CoTaskMemFree(v6);
      if ( v4 )
        CoTaskMemFree(v4);
      v13 = Str;
      v4 = 0LL;
      v83[0] = 0;
      v6 = 0LL;
      v84[0] = 0;
      v14 = 0;
      v15 = (_BYTE *)v78 - (_BYTE *)Str;
      v16 = 130LL;
      while ( v16 != -2147483516 )
      {
        v17 = *(wchar_t *)((char *)v13 + v15);
        if ( !v17 )
          break;
        *v13++ = v17;
        if ( !--v16 )
        {
          --v13;
          v14 = -2147024774;
          break;
        }
      }
      *v13 = 0;
      if ( v14 < 0 )
      {
        v27 = -2147024809;
      }
      else
      {
        v18 = wcsrchr(Str, 0x21u);
        v19 = v18;
        if ( Str[0] != 33 && v18 && v18[1] )
        {
          *v18 = 0;
          v20 = 0;
          v21 = 65LL;
          v22 = v83;
          while ( v21 != -2147483581 )
          {
            v23 = v22[144];
            if ( !v23 )
              break;
            *v22++ = v23;
            if ( !--v21 )
            {
              --v22;
              v20 = -2147024774;
              break;
            }
          }
          *v22 = 0;
          if ( v20 < 0 )
            goto LABEL_140;
          v24 = 65LL;
          v25 = (char *)v19 - (char *)v84;
          v26 = v84;
          v27 = 0;
          while ( v24 != -2147483581 )
          {
            v28 = *(_WORD *)((char *)v26 + v25 + 2);
            if ( !v28 )
              break;
            *v26++ = v28;
            if ( !--v24 )
            {
              --v26;
              v27 = -2147024774;
              break;
            }
          }
          *v26 = 0;
        }
        else
        {
          v27 = -2147024809;
        }
      }
      if ( v27 < 0 )
        goto LABEL_140;
      v29 = -1LL;
      do
        ++v29;
      while ( v83[v29] );
      v30 = v29 + 1;
      v4 = 0LL;
      if ( v29 + 1 >= v29 && is_mul_ok(v30, 2uLL) )
      {
        v31 = (char *)CoTaskMemAlloc(2 * v30);
        v4 = v31;
        if ( v31 )
        {
          v32 = 0;
          if ( v30 > 0x7FFFFFFF || v29 >= 0x7FFFFFFF )
          {
            if ( v29 != -1LL )
              *(_WORD *)v31 = 0;
          }
          else
          {
            v33 = (char *)((char *)v83 - v31);
            v34 = v29 + 1;
            v35 = v31;
            v36 = 0;
            v37 = 0LL;
            while ( v34 != 1 )
            {
              v38 = *(_WORD *)((char *)v35 + (_QWORD)v33);
              if ( !v38 )
                break;
              *v35 = v38;
              ++v37;
              ++v35;
              if ( !--v34 )
                goto LABEL_124;
            }
            if ( v34 )
              goto LABEL_80;
LABEL_124:
            --v35;
            v36 = -2147024774;
            --v37;
LABEL_80:
            v39 = v30 - v37;
            *v35 = 0;
            if ( v36 >= 0 && v39 > 1 && 2 * v39 > 2 )
              memset_0(&v4[2 * v37 + 2], 0, 2 * v39 - 2);
          }
        }
        else
        {
          v32 = -2147024882;
        }
      }
      else
      {
        v32 = -2147024362;
      }
      if ( v32 < 0 )
      {
LABEL_140:
        count = 1;
        bufferLength = 128;
        PackagesByPackageFamily = FindPackagesByPackageFamily(
                                    (PCWSTR)v4,
                                    0x10u,
                                    &count,
                                    &packageFullNames,
                                    &bufferLength,
                                    buffer,
                                    0LL);
        v3 = PackagesByPackageFamily;
        if ( PackagesByPackageFamily > 0 )
          v3 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
        if ( v3 < 0 || count )
        {
          if ( count < 2 )
          {
            if ( v3 >= 0 )
            {
              v62 = 128LL;
              v63 = (char *)v5 + 386 * v2 + 26;
              v64 = (char *)((char *)buffer - v63);
              do
              {
                if ( v62 == -2147483518 )
                  break;
                v65 = *(_WORD *)&v64[(_QWORD)v63];
                if ( !v65 )
                  break;
                *(_WORD *)v63 = v65;
                v63 += 2;
                --v62;
              }
              while ( v62 );
              v66 = v63 - 2;
              if ( v62 )
                v66 = v63;
              *(_WORD *)v66 = 0;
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
LABEL_115:
        v8 = v72;
        ++v2;
        v10 = v73;
        goto LABEL_116;
      }
      v40 = -1LL;
      do
        ++v40;
      while ( v84[v40] );
      v41 = v40 + 1;
      v6 = 0LL;
      if ( v40 + 1 < v40 )
      {
LABEL_139:
        CoTaskMemFree(v4);
        v4 = 0LL;
        goto LABEL_140;
      }
      if ( !is_mul_ok(v41, 2uLL) )
      {
        v43 = -2147024362;
        goto LABEL_98;
      }
      v42 = (char *)CoTaskMemAlloc(2 * v41);
      v6 = v42;
      if ( !v42 )
        goto LABEL_139;
      v43 = 0;
      if ( v41 > 0x7FFFFFFF )
      {
        if ( v40 == -1LL )
          goto LABEL_98;
      }
      else
      {
        if ( v40 < 0x7FFFFFFF )
        {
          v44 = (char *)((char *)v84 - v42);
          v45 = v40 + 1;
          v46 = v42;
          v47 = 0;
          v48 = 0LL;
          while ( v45 != 1 )
          {
            v49 = *(_WORD *)((char *)v46 + (_QWORD)v44);
            if ( !v49 )
              break;
            *v46 = v49;
            ++v48;
            ++v46;
            if ( !--v45 )
              goto LABEL_132;
          }
          if ( v45 )
            goto LABEL_96;
LABEL_132:
          --v46;
          v47 = -2147024774;
          --v48;
LABEL_96:
          v50 = v41 - v48;
          *v46 = 0;
          if ( v47 >= 0 && v50 > 1 && 2 * v50 > 2 )
            memset_0(&v6[2 * v48 + 2], 0, 2 * v50 - 2);
LABEL_98:
          if ( v43 >= 0 )
          {
            v51 = 386LL * v2;
            v52 = (char *)v5 + v51 + 282;
            if ( v6 )
            {
              v53 = 65LL;
              v54 = v6 - v52;
              while ( v53 != -2147483581 )
              {
                v55 = *(_WORD *)&v52[v54];
                if ( !v55 )
                  break;
                *(_WORD *)v52 = v55;
                v52 += 2;
                if ( !--v53 )
                {
                  v52 -= 2;
                  break;
                }
              }
            }
            v56 = v67;
            *(_WORD *)v52 = 0;
            if ( pv )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
            v76 = -1LL;
            v77 = -1LL;
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v56 + 120LL))(v56, 1LL, &pv);
            if ( v3 >= 0 )
            {
              v57 = pv;
              if ( pv )
              {
                v58 = 128LL;
                v59 = (_WORD *)((char *)v5 + v51 + 26);
                while ( v58 != -2147483518 && *v57 )
                {
                  *v59++ = *v57++;
                  if ( !--v58 )
                  {
                    --v59;
                    break;
                  }
                }
                *v59 = 0;
                goto LABEL_115;
              }
            }
            goto LABEL_140;
          }
          goto LABEL_139;
        }
        if ( v40 == -1LL )
          goto LABEL_98;
      }
      *(_WORD *)v42 = 0;
      goto LABEL_98;
    }
LABEL_17:
    if ( v3 >= 0 )
    {
      *((_BYTE *)v5 + 24) = v2;
      if ( v2 != v8 )
        v74 = 386 * v2 + 26;
      PfRpcSendCommand(v5, &v74);
    }
LABEL_21:
    if ( v5 )
      operator delete(v5);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v76 = 0LL;
  v77 = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  if ( v78 )
  {
    CoTaskMemFree(v78);
    v78 = 0LL;
  }
  v79 = 0LL;
  v80 = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  v11 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
