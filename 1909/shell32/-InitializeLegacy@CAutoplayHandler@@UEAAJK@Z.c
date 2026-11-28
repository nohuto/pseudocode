/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180315E80
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180315850 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803180C0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     IsProgramAccessEnabled @ 0x1800210C4 (IsProgramAccessEnabled.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18006A34C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  int v3; // ebx
  UINT v4; // r12d
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // r8
  _WORD *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r10
  __int16 v11; // r11
  _WORD *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  const unsigned __int16 **v15; // r14
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // rdx
  __int64 v19; // r8
  char *v20; // rax
  __int64 v21; // r9
  __int64 v22; // r10
  unsigned __int16 v23; // r11
  unsigned __int16 *v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // r15
  _WORD *v27; // rax
  __int64 v28; // rcx
  _WORD *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  char *v32; // rax
  __int64 v33; // r10
  __int16 v34; // r11
  _WORD *v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  const unsigned __int16 *v38; // rdx
  __int64 v39; // rdx
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v44; // [rsp+28h] [rbp-79h]
  LPVOID pv; // [rsp+38h] [rbp-69h] BYREF
  void *v46; // [rsp+40h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+48h] [rbp-59h] BYREF

  v3 = -2147024809;
  if ( (a2 & 2) != 0 )
  {
    v4 = 17425;
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(0x17uLL, 2uLL) )
      return (unsigned int)-2147024362;
    v5 = CoTaskMemAlloc(0x2EuLL);
    *((_QWORD *)this + 2) = v5;
    v6 = v5;
    if ( !v5 )
      return (unsigned int)-2147024882;
    v7 = 23LL;
    v8 = v5;
    v9 = 0LL;
    do
    {
      v10 = v7 - 1;
      if ( v7 == 1 )
        break;
      v11 = *(_WORD *)((char *)v8 + (char *)L"MSLegacyAudioCDHandler" - (char *)v5);
      if ( !v11 )
        break;
      *v8 = v11;
      ++v9;
      ++v8;
      --v7;
    }
    while ( v10 );
    v12 = v8 - 1;
    if ( v7 )
      v12 = v8;
    *v12 = 0;
    v13 = v9 - 1;
    if ( v7 )
      v13 = v9;
    v14 = 23 - v13;
    if ( v7 && v14 > 1 && 2 * v14 > 2 )
      memset_0(&v6[v13 + 1], 0, 2 * v14 - 2);
    v15 = (const unsigned __int16 **)((char *)this + 48);
    *((_QWORD *)this + 6) = 0LL;
    if ( is_mul_ok(8uLL, 2uLL) )
    {
      v16 = (const unsigned __int16 *)CoTaskMemAlloc(0x10uLL);
      *v15 = v16;
      v17 = v16;
      if ( v16 )
      {
        v18 = (unsigned __int16 *)v16;
        v3 = 0;
        v19 = 8LL;
        v20 = (char *)((char *)L"AudioCD" - (char *)v16);
        v21 = 0LL;
        do
        {
          v22 = v19 - 1;
          if ( v19 == 1 )
            break;
          v23 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v20);
          if ( !v23 )
            break;
          *v18 = v23;
          ++v21;
          ++v18;
          --v19;
        }
        while ( v22 );
        v24 = v18 - 1;
        if ( v19 )
          v24 = v18;
        *v24 = 0;
        v25 = v21 - 1;
        if ( v19 )
          v25 = v21;
        v26 = 8 - v25;
        if ( v19 && v26 > 1 && 2 * v26 > 2 )
          memset_0((void *)&v17[v25 + 1], 0, 2 * v26 - 2);
      }
      else
      {
        v3 = -2147024882;
      }
    }
    else
    {
      v3 = -2147024362;
    }
  }
  else
  {
    if ( (a2 & 4) == 0 )
      return (unsigned int)v3;
    v4 = 17426;
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return (unsigned int)-2147024362;
    v27 = CoTaskMemAlloc(0x26uLL);
    *((_QWORD *)this + 2) = v27;
    v28 = (__int64)v27;
    if ( !v27 )
      return (unsigned int)-2147024882;
    v29 = v27;
    v30 = 19LL;
    v31 = 0LL;
    v32 = (char *)((char *)L"MSLegacyDVDHandler" - (char *)v27);
    do
    {
      v33 = v30 - 1;
      if ( v30 == 1 )
        break;
      v34 = *(_WORD *)((char *)v29 + (_QWORD)v32);
      if ( !v34 )
        break;
      *v29 = v34;
      ++v31;
      ++v29;
      --v30;
    }
    while ( v33 );
    v35 = v29 - 1;
    if ( v30 )
      v35 = v29;
    *v35 = 0;
    v36 = v31 - 1;
    if ( v30 )
      v36 = v31;
    v37 = 19 - v36;
    if ( v30 && v37 > 1 && 2 * v37 > 2 )
      memset_0((void *)(v28 + 2 * v36 + 2), 0, 2 * v37 - 2);
    v15 = (const unsigned __int16 **)((char *)this + 48);
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v28, (__int64)v29, L"DVD", 3uLL, v44, (char **)this + 6);
  }
  if ( v3 >= 0 )
  {
    v38 = *v15;
    v46 = 0LL;
    v3 = AssocElemCreateForClass(&CLSID_AssocProgidElement, v38, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v46);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v46 + 24LL))(
             v46,
             33619975LL,
             0LL,
             &pv);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v4, Buffer, 64) )
          {
            v40 = -1LL;
            do
              ++v40;
            while ( Buffer[v40] );
            v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v39, Buffer, v40, v44, (char **)this + 3);
          }
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v46 + 24LL))(
                   v46,
                   35061768LL,
                   0LL,
                   (char *)this + 32);
            if ( v3 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v3 = _AllocStringWorker<CTCoAllocPolicy>(v42, v41, &pszStart, 0LL, v44, (char **)this + 16);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v46 + 24LL))(
                       v46,
                       33619975LL,
                       0LL,
                       (char *)this + 40);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v46 + 24LL))(
                         v46,
                         34013184LL,
                         0LL,
                         (char *)this + 64);
                  if ( v3 >= 0 )
                    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v46 + 24LL))(
                           v46,
                           34013195LL,
                           0LL,
                           (char *)this + 56);
                }
              }
            }
          }
        }
        else
        {
          v3 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v46);
  }
  return (unsigned int)v3;
}
