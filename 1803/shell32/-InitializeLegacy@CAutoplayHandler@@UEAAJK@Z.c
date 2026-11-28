/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1802B3380
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802B2DC0 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1802B54A4 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18005C220 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IsProgramAccessEnabled @ 0x1801AD560 (IsProgramAccessEnabled.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  UINT v3; // ebp
  _WORD *v5; // rax
  _WORD *v6; // rdx
  _WORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v10; // rax
  __int64 v11; // r10
  __int16 v12; // r11
  _WORD *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  int v16; // ebx
  _WORD *v17; // rax
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // r8
  char *v21; // rax
  __int64 v22; // r9
  __int64 v23; // r10
  __int16 v24; // r11
  _WORD *v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // r14
  __int64 v28; // r8
  _WORD *v29; // rax
  _WORD *v30; // rdx
  _WORD *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char *v34; // rax
  __int64 v35; // r10
  __int16 v36; // r11
  _WORD *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  _WORD *v40; // rax
  _WORD *v41; // rdx
  __int64 v42; // r8
  char *v43; // rax
  __int64 v44; // r9
  __int64 v45; // r10
  __int16 v46; // r11
  _WORD *v47; // rax
  unsigned __int64 v48; // r14
  const unsigned __int16 *v49; // rdx
  __int64 v50; // rdx
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // [rsp+20h] [rbp-C8h]
  LPVOID pv; // [rsp+30h] [rbp-B8h] BYREF
  void *v56; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  if ( (a2 & 2) == 0 )
  {
    if ( (a2 & 4) == 0 )
      return 2147942487LL;
    *((_QWORD *)this + 2) = 0LL;
    v3 = 17426;
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return 2147942934LL;
    v29 = CoTaskMemAlloc(0x26uLL);
    *((_QWORD *)this + 2) = v29;
    v30 = v29;
    if ( v29 )
    {
      v31 = v29;
      v32 = 19LL;
      v33 = 0LL;
      v34 = (char *)((char *)L"MSLegacyDVDHandler" - (char *)v29);
      do
      {
        v35 = v32 - 1;
        if ( v32 == 1 )
          break;
        v36 = *(_WORD *)((char *)v31 + (_QWORD)v34);
        if ( !v36 )
          break;
        *v31 = v36;
        ++v33;
        ++v31;
        --v32;
      }
      while ( v35 );
      v37 = v31 - 1;
      if ( v32 )
        v37 = v31;
      *v37 = 0;
      v38 = v33 - 1;
      if ( v32 )
        v38 = v33;
      v39 = 19 - v38;
      if ( v32 && v39 > 1 && 2 * v39 > 2 )
        memset_0(&v30[v38 + 1], 0, 2 * v39 - 2);
      *((_QWORD *)this + 6) = 0LL;
      if ( !is_mul_ok(4uLL, 2uLL) )
      {
        v16 = -2147024362;
        goto LABEL_64;
      }
      v40 = CoTaskMemAlloc(8uLL);
      *((_QWORD *)this + 6) = v40;
      v18 = v40;
      if ( v40 )
      {
        v41 = v40;
        v16 = 0;
        v42 = 4LL;
        v43 = (char *)((char *)L"DVD" - (char *)v40);
        v44 = 0LL;
        do
        {
          v45 = v42 - 1;
          if ( v42 == 1 )
            break;
          v46 = *(_WORD *)((char *)v41 + (_QWORD)v43);
          if ( !v46 )
            break;
          *v41 = v46;
          ++v44;
          ++v41;
          --v42;
        }
        while ( v45 );
        v47 = v41 - 1;
        if ( v42 )
          v47 = v41;
        *v47 = 0;
        v26 = v44 - 1;
        if ( v42 )
          v26 = v44;
        v48 = 4 - v26;
        if ( !v42 )
          goto LABEL_64;
        if ( v48 <= 1 )
          goto LABEL_64;
        v28 = 2 * v48;
        if ( 2 * v48 <= 2 )
          goto LABEL_64;
LABEL_62:
        memset_0(&v18[v26 + 1], 0, v28 - 2);
        goto LABEL_64;
      }
LABEL_63:
      v16 = -2147024882;
      goto LABEL_64;
    }
    return 2147942414LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  v3 = 17425;
  if ( !is_mul_ok(0x17uLL, 2uLL) )
    return 2147942934LL;
  v5 = CoTaskMemAlloc(0x2EuLL);
  *((_QWORD *)this + 2) = v5;
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  v7 = v5;
  v8 = 23LL;
  v9 = 0LL;
  v10 = (char *)((char *)L"MSLegacyAudioCDHandler" - (char *)v5);
  do
  {
    v11 = v8 - 1;
    if ( v8 == 1 )
      break;
    v12 = *(_WORD *)((char *)v7 + (_QWORD)v10);
    if ( !v12 )
      break;
    *v7 = v12;
    ++v9;
    ++v7;
    --v8;
  }
  while ( v11 );
  v13 = v7 - 1;
  if ( v8 )
    v13 = v7;
  *v13 = 0;
  v14 = v9 - 1;
  if ( v8 )
    v14 = v9;
  v15 = 23 - v14;
  if ( v8 && v15 > 1 && 2 * v15 > 2 )
    memset_0(&v6[v14 + 1], 0, 2 * v15 - 2);
  *((_QWORD *)this + 6) = 0LL;
  if ( is_mul_ok(8uLL, 2uLL) )
  {
    v17 = CoTaskMemAlloc(0x10uLL);
    *((_QWORD *)this + 6) = v17;
    v18 = v17;
    if ( v17 )
    {
      v19 = v17;
      v16 = 0;
      v20 = 8LL;
      v21 = (char *)((char *)L"AudioCD" - (char *)v17);
      v22 = 0LL;
      do
      {
        v23 = v20 - 1;
        if ( v20 == 1 )
          break;
        v24 = *(_WORD *)((char *)v19 + (_QWORD)v21);
        if ( !v24 )
          break;
        *v19 = v24;
        ++v22;
        ++v19;
        --v20;
      }
      while ( v23 );
      v25 = v19 - 1;
      if ( v20 )
        v25 = v19;
      *v25 = 0;
      v26 = v22 - 1;
      if ( v20 )
        v26 = v22;
      v27 = 8 - v26;
      if ( !v20 )
        goto LABEL_64;
      if ( v27 <= 1 )
        goto LABEL_64;
      v28 = 2 * v27;
      if ( 2 * v27 <= 2 )
        goto LABEL_64;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  v16 = -2147024362;
LABEL_64:
  if ( v16 >= 0 )
  {
    v49 = (const unsigned __int16 *)*((_QWORD *)this + 6);
    v56 = 0LL;
    v16 = AssocElemCreateForClass(&CLSID_AssocProgidElement, v49, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v56);
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v56 + 24LL))(
              v56,
              33619975LL,
              0LL,
              &pv);
      if ( v16 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v3, Buffer, 64) )
          {
            v51 = -1LL;
            do
              ++v51;
            while ( Buffer[v51] );
            v16 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v50, Buffer, v51, v54, (char **)this + 3);
          }
          if ( v16 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v56 + 24LL))(
                    v56,
                    35061768LL,
                    0LL,
                    (char *)this + 32);
            if ( v16 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v16 = _AllocStringWorker<CTCoAllocPolicy>(v53, v52, &pszStart, 0LL, v54, (char **)this + 16);
              if ( v16 >= 0 )
              {
                v16 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v56 + 24LL))(
                        v56,
                        33619975LL,
                        0LL,
                        (char *)this + 40);
                if ( v16 >= 0 )
                {
                  v16 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v56 + 24LL))(
                          v56,
                          34013184LL,
                          0LL,
                          (char *)this + 64);
                  if ( v16 >= 0 )
                    v16 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v56 + 24LL))(
                            v56,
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
          v16 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v56);
  }
  return (unsigned int)v16;
}
