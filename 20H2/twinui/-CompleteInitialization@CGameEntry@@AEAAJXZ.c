/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x1800686F0
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800684F0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x1801705BC (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x180068AF8 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int v2; // ecx
  unsigned int *v3; // rax
  unsigned int v4; // edx
  unsigned int v5; // r8d
  int v6; // eax
  unsigned __int16 *v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ecx
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int16 *v14; // r9
  unsigned int v15; // edx
  int v16; // ecx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  void *v19; // rax
  void *v20; // rcx
  void *v21; // rdi
  unsigned int v22; // esi
  __int64 v23; // rdi
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  _DWORD *v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rax
  unsigned int v34; // ecx
  __int64 v35; // rdx
  int v36; // ecx
  int v37; // ecx
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  void *v41; // rax
  void *v42; // rcx
  void *v43; // rdi
  unsigned int v44; // esi
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  _DWORD *v48; // r8
  int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rax
  unsigned int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // rax
  unsigned int v58; // edi
  int v59; // eax
  unsigned int v60; // ebp
  unsigned int v61; // ebp
  __int64 v62; // rdx
  unsigned int v63; // edi
  int v64; // eax
  unsigned int v65; // r14d
  int v66; // eax
  unsigned int v67; // r14d
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // rdx
  wil::details::in1diag3 *v74; // rcx
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  unsigned int v79; // r14d
  int v80; // eax
  unsigned int v81; // r14d
  int v82; // eax
  __int64 v83; // r9
  __int64 v84; // rdx
  __int64 v85; // r9
  __int64 v86; // rdx
  __int64 v87; // r9
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 8);
  if ( v2 < 4 )
  {
    v61 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59F,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v62 = 1457LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v62,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v61);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x536,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v61);
    return v61;
  }
  v3 = (unsigned int *)*((_QWORD *)this + 2);
  v4 = v2 - 4;
  v5 = *v3;
  *((_QWORD *)this + 2) = v3 + 1;
  *((_DWORD *)this + 9) = v5;
  *((_DWORD *)this + 8) = v2 - 4;
  v6 = ((_BYTE)v2 - 4) & 3;
  if ( (((_BYTE)v2 - 4) & 3) == 0 )
    goto LABEL_3;
  v63 = 4 - v6;
  v64 = CGameEntry::VerifyAvailable(this, 4 - v6);
  v61 = v64;
  if ( v64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x593,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v64);
    v62 = 1461LL;
    goto LABEL_60;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  v4 = *((_DWORD *)this + 8);
  v5 = *((_DWORD *)this + 9);
  *((_QWORD *)this + 2) += v63;
LABEL_3:
  if ( v5 > (unsigned __int64)v4 + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53A,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  if ( v5 < 4 )
  {
    *((_DWORD *)this + 8) = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53E,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    *((_DWORD *)this + 8) = v5 - 4;
    if ( v5 - 4 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A6,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x542,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v7 = (unsigned __int16 *)*((_QWORD *)this + 2);
    v8 = v5 - 6;
    v9 = *v7;
    v10 = v7 + 1;
    *((_WORD *)this + 24) = v9;
    *((_QWORD *)this + 2) = v7 + 1;
    *((_DWORD *)this + 8) = v8;
    if ( (unsigned int)v9 > v8 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x544,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v11 = v8 - v9;
    *((_QWORD *)this + 5) = v10;
    v12 = (unsigned __int16 *)((char *)v10 + v9);
    *((_DWORD *)this + 8) = v11;
    *((_QWORD *)this + 2) = v12;
    if ( (v11 & 3) != 0 )
    {
      v39 = 4 - (v11 & 3);
      if ( (unsigned int)v39 > v11 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59F,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x593,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x548,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        return 2147483659LL;
      }
      v11 &= 0xFFFFFFFC;
      v12 = (unsigned __int16 *)((char *)v12 + v39);
      *((_DWORD *)this + 8) = v11;
      *((_QWORD *)this + 2) = v12;
    }
    if ( v11 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A6,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54A,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v13 = *v12;
    v14 = v12 + 1;
    v15 = v11 - 2;
    *((_WORD *)this + 25) = v13;
    *((_QWORD *)this + 2) = v14;
    *((_DWORD *)this + 8) = v11 - 2;
    if ( 12 * (int)v13 > v11 - 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54C,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( v15 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A6,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54E,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v16 = *v14;
    *((_WORD *)this + 26) = v16;
    *((_QWORD *)this + 2) = v14 + 1;
    *((_DWORD *)this + 8) = v15 - 2;
    if ( 4 * v16 > v15 - 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x550,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( (_WORD)v13 )
    {
      v40 = 16 * v13;
      if ( !is_mul_ok(v13, 0x10uLL) )
        v40 = -1LL;
      v41 = operator new[](v40, (const struct std::nothrow_t *)&std::nothrow);
      v42 = (void *)*((_QWORD *)this + 7);
      v43 = v41;
      if ( v41 != v42 )
      {
        operator delete[](v42);
        v42 = v43;
        *((_QWORD *)this + 7) = v43;
      }
      if ( !v42 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x556,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v44 = 0;
      if ( *((_WORD *)this + 25) )
      {
        v45 = *((_DWORD *)this + 8);
        while ( v45 >= 4 )
        {
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v44) = **((_DWORD **)this + 2);
          v46 = *((_DWORD *)this + 8);
          if ( v46 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v69 = 2147483659LL;
            v70 = 1417LL;
LABEL_87:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v70,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v69);
            v78 = 1461LL;
LABEL_89:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v78,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v60);
            v74 = retaddr;
            v75 = v60;
            v76 = 1370LL;
            goto LABEL_80;
          }
          *((_QWORD *)this + 2) += 4LL;
          v47 = v46 - 4;
          v48 = (_DWORD *)*((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v47;
          v49 = v47 & 3;
          if ( (v47 & 3) != 0 )
          {
            v65 = 4 - v49;
            v66 = CGameEntry::VerifyAvailable(this, 4 - v49);
            v60 = v66;
            if ( v66 < 0 )
            {
              v69 = (unsigned int)v66;
              v70 = 1427LL;
              goto LABEL_87;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v47 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v65;
            v48 = (_DWORD *)*((_QWORD *)this + 2);
          }
          if ( v47 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v77 = 1457LL;
            goto LABEL_85;
          }
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v44 + 4) = *v48;
          v50 = *((_DWORD *)this + 8);
          if ( v50 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v71 = 2147483659LL;
            v72 = 1417LL;
LABEL_83:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v72,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v71);
            v77 = 1461LL;
LABEL_85:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v77,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v60);
            v74 = retaddr;
            v75 = v60;
            v76 = 1372LL;
            goto LABEL_80;
          }
          *((_QWORD *)this + 2) += 4LL;
          v51 = v50 - 4;
          v52 = *((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v51;
          v53 = v51 & 3;
          if ( (v51 & 3) != 0 )
          {
            v67 = 4 - v53;
            v68 = CGameEntry::VerifyAvailable(this, 4 - v53);
            v60 = v68;
            if ( v68 < 0 )
            {
              v71 = (unsigned int)v68;
              v72 = 1427LL;
              goto LABEL_83;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v51 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v67;
            v52 = *((_QWORD *)this + 2);
          }
          v54 = *((_QWORD *)this + 7);
          if ( *(_DWORD *)(v54 + 16LL * v44 + 4) > v51 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v74 = retaddr;
            v75 = 2147483659LL;
            v76 = 1374LL;
            goto LABEL_80;
          }
          *(_QWORD *)(v54 + 16LL * v44 + 8) = v52;
          v55 = *((_DWORD *)this + 8);
          v56 = *(unsigned int *)(*((_QWORD *)this + 7) + 16LL * v44 + 4);
          if ( (unsigned int)v56 > v55 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v73 = 1417LL;
            goto LABEL_79;
          }
          *((_QWORD *)this + 2) += v56;
          v45 = v55 - v56;
          *((_DWORD *)this + 8) = v45;
          if ( (v45 & 3) != 0 )
          {
            v57 = 4 - (v45 & 3);
            if ( (unsigned int)v57 > v45 )
            {
              v60 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x59F,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v73 = 1427LL;
LABEL_79:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v73,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v74 = retaddr;
              v75 = 2147483659LL;
              v76 = 1378LL;
              goto LABEL_80;
            }
            v45 &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v57;
            *((_DWORD *)this + 8) = v45;
          }
          if ( ++v44 >= *((unsigned __int16 *)this + 25) )
            goto LABEL_13;
        }
        v60 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59F,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v78 = 1457LL;
        goto LABEL_89;
      }
    }
LABEL_13:
    v17 = *((unsigned __int16 *)this + 26);
    if ( !(_WORD)v17 )
      return 0LL;
    v18 = 16 * v17;
    if ( !is_mul_ok(v17, 0x10uLL) )
      v18 = -1LL;
    v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
    v20 = (void *)*((_QWORD *)this + 8);
    v21 = v19;
    if ( v19 != v20 )
    {
      operator delete[](v20);
      v20 = v21;
      *((_QWORD *)this + 8) = v21;
    }
    if ( !v20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56A,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v22 = 0;
    if ( *((_WORD *)this + 26) )
    {
      while ( 1 )
      {
        v23 = 2LL * v22;
        *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v23 + 4) = 0;
        *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v23 + 8) = 0LL;
        if ( *((_DWORD *)this + 8) < 4u )
        {
          v60 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x59F,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          v90 = 1457LL;
          goto LABEL_108;
        }
        *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v22) = **((_DWORD **)this + 2);
        v24 = *((_DWORD *)this + 8);
        if ( v24 < 4 )
          break;
        *((_QWORD *)this + 2) += 4LL;
        v25 = v24 - 4;
        v26 = (_DWORD *)*((_QWORD *)this + 2);
        *((_DWORD *)this + 8) = v25;
        v27 = v25 & 3;
        if ( (v25 & 3) != 0 )
        {
          v79 = 4 - v27;
          v80 = CGameEntry::VerifyAvailable(this, 4 - v27);
          v60 = v80;
          if ( v80 < 0 )
          {
            v83 = (unsigned int)v80;
            v84 = 1427LL;
            goto LABEL_106;
          }
          *((_DWORD *)this + 8) &= 0xFFFFFFFC;
          v25 = *((_DWORD *)this + 8);
          *((_QWORD *)this + 2) += v79;
          v26 = (_DWORD *)*((_QWORD *)this + 2);
        }
        v28 = *((_QWORD *)this + 8);
        if ( (*(_DWORD *)(v28 + 16LL * v22) & 0x10000000) == 0 )
        {
          if ( v25 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v89 = 1457LL;
LABEL_104:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v89,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v60);
            v74 = retaddr;
            v75 = v60;
            v76 = 1399LL;
            goto LABEL_80;
          }
          *(_DWORD *)(v28 + 16LL * v22 + 4) = *v26;
          v29 = *((_DWORD *)this + 8);
          if ( v29 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v85 = 2147483659LL;
            v86 = 1417LL;
LABEL_102:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v86,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v85);
            v89 = 1461LL;
            goto LABEL_104;
          }
          *((_QWORD *)this + 2) += 4LL;
          v30 = v29 - 4;
          v31 = *((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v30;
          v32 = v30 & 3;
          if ( (v30 & 3) != 0 )
          {
            v81 = 4 - v32;
            v82 = CGameEntry::VerifyAvailable(this, 4 - v32);
            v60 = v82;
            if ( v82 < 0 )
            {
              v85 = (unsigned int)v82;
              v86 = 1427LL;
              goto LABEL_102;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v30 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v81;
            v31 = *((_QWORD *)this + 2);
          }
          v33 = *((_QWORD *)this + 8);
          if ( *(_DWORD *)(v33 + 16LL * v22 + 4) > v30 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v74 = retaddr;
            v75 = 2147483659LL;
            v76 = 1401LL;
            goto LABEL_80;
          }
          *(_QWORD *)(v33 + 16LL * v22 + 8) = v31;
          v34 = *((_DWORD *)this + 8);
          v35 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v22 + 4);
          if ( (unsigned int)v35 > v34 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v87 = 2147483659LL;
            v88 = 1417LL;
            goto LABEL_99;
          }
          *((_QWORD *)this + 2) += v35;
          v36 = v34 - v35;
          *((_DWORD *)this + 8) = v36;
          v37 = v36 & 3;
          if ( v37 )
          {
            v58 = 4 - v37;
            v59 = CGameEntry::VerifyAvailable(this, 4 - v37);
            v60 = v59;
            if ( v59 < 0 )
            {
              v87 = (unsigned int)v59;
              v88 = 1427LL;
LABEL_99:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v88,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v87);
              v74 = retaddr;
              v75 = v60;
              v76 = 1405LL;
              goto LABEL_80;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v58;
          }
        }
        if ( ++v22 >= *((unsigned __int16 *)this + 26) )
          return 0LL;
      }
      v60 = -2147483637;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      v83 = 2147483659LL;
      v84 = 1417LL;
LABEL_106:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v84,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v83);
      v90 = 1461LL;
LABEL_108:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v90,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v60);
      v74 = retaddr;
      v75 = v60;
      v76 = 1393LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        v74,
        (void *)v76,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v75);
      return v60;
    }
    else
    {
      return 0LL;
    }
  }
}
