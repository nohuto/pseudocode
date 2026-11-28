/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1803103E0
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18030FDB0 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803126E0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     IsProgramAccessEnabled @ 0x18000E214 (IsProgramAccessEnabled.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800B6BE8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  UINT v3; // ebp
  _WORD *v5; // rax
  _WORD *v6; // rdx
  _WORD *v7; // rcx
  __int64 v8; // r8
  char *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r10
  __int16 v12; // r11
  _WORD *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  const unsigned __int16 **v16; // r15
  int v17; // ebx
  const unsigned __int16 *v18; // rax
  const unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // rdx
  __int64 v21; // r8
  char *v22; // rax
  __int64 v23; // r9
  __int64 v24; // r10
  unsigned __int16 v25; // r11
  unsigned __int16 *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // r14
  _WORD *v29; // rax
  __int64 v30; // rdx
  _WORD *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char *v34; // rax
  __int64 v35; // r10
  __int16 v36; // r11
  _WORD *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  const unsigned __int16 *v40; // rdx
  __int64 v41; // rdx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // [rsp+20h] [rbp-C8h]
  LPVOID pv; // [rsp+30h] [rbp-B8h] BYREF
  void *v47; // [rsp+38h] [rbp-B0h] BYREF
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
    v30 = (__int64)v29;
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
        memset_0((void *)(v30 + 2 * (v38 + 1)), 0, 2 * v39 - 2);
      v16 = (const unsigned __int16 **)((char *)this + 48);
      v17 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v31, v30, L"DVD", 3uLL, v45, (char **)this + 6);
      goto LABEL_51;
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
  v9 = (char *)((char *)L"MSLegacyAudioCDHandler" - (char *)v5);
  v10 = 0LL;
  do
  {
    v11 = v8 - 1;
    if ( v8 == 1 )
      break;
    v12 = *(_WORD *)((char *)v7 + (_QWORD)v9);
    if ( !v12 )
      break;
    *v7 = v12;
    ++v10;
    ++v7;
    --v8;
  }
  while ( v11 );
  v13 = v7 - 1;
  if ( v8 )
    v13 = v7;
  *v13 = 0;
  v14 = v10 - 1;
  if ( v8 )
    v14 = v10;
  v15 = 23 - v14;
  if ( v8 && v15 > 1 && 2 * v15 > 2 )
    memset_0(&v6[v14 + 1], 0, 2 * v15 - 2);
  *((_QWORD *)this + 6) = 0LL;
  v16 = (const unsigned __int16 **)((char *)this + 48);
  if ( is_mul_ok(8uLL, 2uLL) )
  {
    v18 = (const unsigned __int16 *)CoTaskMemAlloc(0x10uLL);
    *v16 = v18;
    v19 = v18;
    if ( v18 )
    {
      v20 = (unsigned __int16 *)v18;
      v17 = 0;
      v21 = 8LL;
      v22 = (char *)((char *)L"AudioCD" - (char *)v18);
      v23 = 0LL;
      do
      {
        v24 = v21 - 1;
        if ( v21 == 1 )
          break;
        v25 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v22);
        if ( !v25 )
          break;
        *v20 = v25;
        ++v23;
        ++v20;
        --v21;
      }
      while ( v24 );
      v26 = v20 - 1;
      if ( v21 )
        v26 = v20;
      *v26 = 0;
      v27 = v23 - 1;
      if ( v21 )
        v27 = v23;
      v28 = 8 - v27;
      if ( v21 && v28 > 1 && 2 * v28 > 2 )
        memset_0((void *)&v19[v27 + 1], 0, 2 * v28 - 2);
    }
    else
    {
      v17 = -2147024882;
    }
  }
  else
  {
    v17 = -2147024362;
  }
LABEL_51:
  if ( v17 >= 0 )
  {
    v40 = *v16;
    v47 = 0LL;
    v17 = AssocElemCreateForClass(&CLSID_AssocProgidElement, v40, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v47);
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v47 + 24LL))(
              v47,
              33619975LL,
              0LL,
              &pv);
      if ( v17 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v3, Buffer, 64) )
          {
            v42 = -1LL;
            do
              ++v42;
            while ( Buffer[v42] );
            v17 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v41, Buffer, v42, v45, (char **)this + 3);
          }
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v47 + 24LL))(
                    v47,
                    35061768LL,
                    0LL,
                    (char *)this + 32);
            if ( v17 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v17 = _AllocStringWorker<CTCoAllocPolicy>(v44, v43, &pszStart, 0LL, v45, (char **)this + 16);
              if ( v17 >= 0 )
              {
                v17 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v47 + 24LL))(
                        v47,
                        33619975LL,
                        0LL,
                        (char *)this + 40);
                if ( v17 >= 0 )
                {
                  v17 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v47 + 24LL))(
                          v47,
                          34013184LL,
                          0LL,
                          (char *)this + 64);
                  if ( v17 >= 0 )
                    v17 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v47 + 24LL))(
                            v47,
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
          v17 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v47);
  }
  return (unsigned int)v17;
}
