/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x180037060
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036DD0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x18011B694 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18003704C (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int16 *v15; // r9
  unsigned int v16; // ecx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned __int16 v20; // cx
  unsigned __int64 v21; // rax
  void *v22; // rax
  void *v23; // rcx
  void *v24; // rdi
  unsigned int v25; // esi
  __int64 v26; // rdi
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  _DWORD *v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rax
  unsigned int v37; // ecx
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // ecx
  unsigned __int64 v42; // rax
  void *v43; // rax
  void *v44; // rcx
  void *v45; // rdi
  unsigned int v46; // esi
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  _DWORD *v50; // r8
  int v51; // eax
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // rdx
  int v59; // eax
  unsigned int v60; // edi
  int v61; // eax
  unsigned int v62; // ebp
  unsigned int v63; // ebp
  __int64 v64; // rdx
  unsigned int v65; // edi
  int v66; // eax
  unsigned int v67; // r14d
  int v68; // eax
  unsigned int v69; // r14d
  int v70; // eax
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // rdx
  wil::details::in1diag3 *v77; // rcx
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rdx
  unsigned int v82; // r14d
  int v83; // eax
  unsigned int v84; // r14d
  int v85; // eax
  unsigned int v86; // edi
  int v87; // eax
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // r9
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 8);
  if ( v2 < 4 )
  {
    v63 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1404LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v64 = 1422LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v64,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v63);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1299LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v63);
    return v63;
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
  v65 = 4 - v6;
  v66 = CGameEntry::VerifyAvailable(this, 4 - v6);
  v63 = v66;
  if ( v66 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1392LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v66);
    v64 = 1426LL;
    goto LABEL_60;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  v4 = *((_DWORD *)this + 8);
  v5 = *((_DWORD *)this + 9);
  *((_QWORD *)this + 2) += v65;
LABEL_3:
  if ( v5 > (unsigned __int64)v4 + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1303LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  if ( v5 < 4 )
  {
    *((_DWORD *)this + 8) = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1307LL,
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
        1404LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1411LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1311LL,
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
        1404LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1313LL,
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
      v13 = 4 - (v11 & 3);
      if ( (unsigned int)v13 > v11 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1404LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1392LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1317LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        return 2147483659LL;
      }
      v11 &= 0xFFFFFFFC;
      v12 = (unsigned __int16 *)((char *)v12 + v13);
      *((_DWORD *)this + 8) = v11;
      *((_QWORD *)this + 2) = v12;
    }
    if ( v11 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1404LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1411LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1319LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v14 = *v12;
    v15 = v12 + 1;
    v16 = v11 - 2;
    *((_WORD *)this + 25) = v14;
    *((_QWORD *)this + 2) = v12 + 1;
    *((_DWORD *)this + 8) = v16;
    if ( 12 * v14 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1320LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    if ( 12 * (int)v14 > v16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1321LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( v16 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1404LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1411LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1323LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v17 = *v15;
    v18 = v16 - 2;
    *((_WORD *)this + 26) = v17;
    v19 = 4 * v17;
    *((_QWORD *)this + 2) = v15 + 1;
    *((_DWORD *)this + 8) = v18;
    if ( v19 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1324LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    if ( (unsigned int)v19 > v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1325LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( (_WORD)v14 )
    {
      v42 = 16 * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
        v42 = -1LL;
      v43 = operator new[](v42, (const struct std::nothrow_t *)&std::nothrow);
      v44 = (void *)*((_QWORD *)this + 7);
      v45 = v43;
      if ( v43 != v44 )
      {
        operator delete[](v44);
        v44 = v45;
        *((_QWORD *)this + 7) = v45;
      }
      if ( !v44 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1331LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v46 = 0;
      if ( *((_WORD *)this + 25) )
      {
        v47 = *((_DWORD *)this + 8);
        while ( 1 )
        {
          if ( v47 < 4 )
          {
            v62 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1404LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v81 = 1422LL;
            goto LABEL_91;
          }
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v46) = **((_DWORD **)this + 2);
          v48 = *((_DWORD *)this + 8);
          if ( v48 < 4 )
            break;
          *((_QWORD *)this + 2) += 4LL;
          v49 = v48 - 4;
          v50 = (_DWORD *)*((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v49;
          v51 = v49 & 3;
          if ( (v49 & 3) != 0 )
          {
            v67 = 4 - v51;
            v68 = CGameEntry::VerifyAvailable(this, 4 - v51);
            v62 = v68;
            if ( v68 < 0 )
            {
              v71 = (unsigned int)v68;
              v72 = 1392LL;
              goto LABEL_89;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v49 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v67;
            v50 = (_DWORD *)*((_QWORD *)this + 2);
          }
          if ( v49 < 4 )
          {
            v62 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1404LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v80 = 1422LL;
LABEL_87:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v80,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v62);
            v77 = retaddr;
            v78 = v62;
            v79 = 1337LL;
            goto LABEL_82;
          }
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v46 + 4) = *v50;
          v52 = *((_DWORD *)this + 8);
          if ( v52 < 4 )
          {
            v62 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1404LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v73 = 2147483659LL;
            v74 = 1382LL;
LABEL_85:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v74,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v73);
            v80 = 1426LL;
            goto LABEL_87;
          }
          *((_QWORD *)this + 2) += 4LL;
          v53 = v52 - 4;
          v54 = *((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v53;
          v55 = v53 & 3;
          if ( (v53 & 3) != 0 )
          {
            v69 = 4 - v55;
            v70 = CGameEntry::VerifyAvailable(this, 4 - v55);
            v62 = v70;
            if ( v70 < 0 )
            {
              v73 = (unsigned int)v70;
              v74 = 1392LL;
              goto LABEL_85;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v53 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v69;
            v54 = *((_QWORD *)this + 2);
          }
          v56 = *((_QWORD *)this + 7);
          if ( *(_DWORD *)(v56 + 16LL * v46 + 4) > v53 )
          {
            v62 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1404LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v77 = retaddr;
            v78 = 2147483659LL;
            v79 = 1339LL;
            goto LABEL_82;
          }
          *(_QWORD *)(v56 + 16LL * v46 + 8) = v54;
          v57 = *((_DWORD *)this + 8);
          v58 = *(unsigned int *)(*((_QWORD *)this + 7) + 16LL * v46 + 4);
          if ( (unsigned int)v58 > v57 )
          {
            v62 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1404LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v75 = 2147483659LL;
            v76 = 1382LL;
            goto LABEL_81;
          }
          *((_QWORD *)this + 2) += v58;
          v47 = v57 - v58;
          *((_DWORD *)this + 8) = v47;
          v59 = v47 & 3;
          if ( (v47 & 3) != 0 )
          {
            v60 = 4 - v59;
            v61 = CGameEntry::VerifyAvailable(this, 4 - v59);
            v62 = v61;
            if ( v61 < 0 )
            {
              v75 = (unsigned int)v61;
              v76 = 1392LL;
LABEL_81:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v76,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v75);
              v77 = retaddr;
              v78 = v62;
              v79 = 1343LL;
              goto LABEL_82;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v47 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v60;
          }
          if ( ++v46 >= *((unsigned __int16 *)this + 25) )
            goto LABEL_17;
        }
        v62 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1404LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v71 = 2147483659LL;
        v72 = 1382LL;
LABEL_89:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v72,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v71);
        v81 = 1426LL;
LABEL_91:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v81,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v62);
        v77 = retaddr;
        v78 = v62;
        v79 = 1335LL;
        goto LABEL_82;
      }
    }
LABEL_17:
    v20 = *((_WORD *)this + 26);
    if ( v20 )
    {
      v21 = 16LL * v20;
      if ( !is_mul_ok(v20, 0x10uLL) )
        v21 = -1LL;
      v22 = operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
      v23 = (void *)*((_QWORD *)this + 8);
      v24 = v22;
      if ( v22 != v23 )
      {
        operator delete[](v23);
        v23 = v24;
        *((_QWORD *)this + 8) = v24;
      }
      if ( !v23 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1351LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v25 = 0;
      if ( *((_WORD *)this + 26) )
      {
        while ( 1 )
        {
          v26 = 2LL * v25;
          *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v26 + 4) = 0;
          *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v26 + 8) = 0LL;
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v62 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1404LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v95 = 1422LL;
            goto LABEL_112;
          }
          *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v25) = **((_DWORD **)this + 2);
          v27 = *((_DWORD *)this + 8);
          if ( v27 < 4 )
            break;
          *((_QWORD *)this + 2) += 4LL;
          v28 = v27 - 4;
          v29 = (_DWORD *)*((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v28;
          v30 = v28 & 3;
          if ( (v28 & 3) != 0 )
          {
            v82 = 4 - v30;
            v83 = CGameEntry::VerifyAvailable(this, 4 - v30);
            v62 = v83;
            if ( v83 < 0 )
            {
              v88 = (unsigned int)v83;
              v89 = 1392LL;
              goto LABEL_110;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v28 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v82;
            v29 = (_DWORD *)*((_QWORD *)this + 2);
          }
          v31 = *((_QWORD *)this + 8);
          if ( (*(_DWORD *)(v31 + 16LL * v25) & 0x10000000) == 0 )
          {
            if ( v28 < 4 )
            {
              v62 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1404LL,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v94 = 1422LL;
              goto LABEL_108;
            }
            *(_DWORD *)(v31 + 16LL * v25 + 4) = *v29;
            v32 = *((_DWORD *)this + 8);
            if ( v32 < 4 )
            {
              v62 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1404LL,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v90 = 2147483659LL;
              v91 = 1382LL;
LABEL_106:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v91,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v90);
              v94 = 1426LL;
LABEL_108:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v94,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v62);
              v77 = retaddr;
              v78 = v62;
              v79 = 1364LL;
              goto LABEL_82;
            }
            *((_QWORD *)this + 2) += 4LL;
            v33 = v32 - 4;
            v34 = *((_QWORD *)this + 2);
            *((_DWORD *)this + 8) = v33;
            v35 = v33 & 3;
            if ( (v33 & 3) != 0 )
            {
              v84 = 4 - v35;
              v85 = CGameEntry::VerifyAvailable(this, 4 - v35);
              v62 = v85;
              if ( v85 < 0 )
              {
                v90 = (unsigned int)v85;
                v91 = 1392LL;
                goto LABEL_106;
              }
              *((_DWORD *)this + 8) &= 0xFFFFFFFC;
              v33 = *((_DWORD *)this + 8);
              *((_QWORD *)this + 2) += v84;
              v34 = *((_QWORD *)this + 2);
            }
            v36 = *((_QWORD *)this + 8);
            if ( *(_DWORD *)(v36 + 16LL * v25 + 4) > v33 )
            {
              v62 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1404LL,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v77 = retaddr;
              v78 = 2147483659LL;
              v79 = 1366LL;
              goto LABEL_82;
            }
            *(_QWORD *)(v36 + 16LL * v25 + 8) = v34;
            v37 = *((_DWORD *)this + 8);
            v38 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v25 + 4);
            if ( (unsigned int)v38 > v37 )
            {
              v62 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1404LL,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v92 = 2147483659LL;
              v93 = 1382LL;
              goto LABEL_103;
            }
            *((_QWORD *)this + 2) += v38;
            v39 = v37 - v38;
            *((_DWORD *)this + 8) = v39;
            v40 = v39 & 3;
            if ( v40 )
            {
              v86 = 4 - v40;
              v87 = CGameEntry::VerifyAvailable(this, 4 - v40);
              v62 = v87;
              if ( v87 < 0 )
              {
                v92 = (unsigned int)v87;
                v93 = 1392LL;
LABEL_103:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v93,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)v92);
                v77 = retaddr;
                v78 = v62;
                v79 = 1370LL;
                goto LABEL_82;
              }
              *((_DWORD *)this + 8) &= 0xFFFFFFFC;
              *((_QWORD *)this + 2) += v86;
            }
          }
          if ( ++v25 >= *((unsigned __int16 *)this + 26) )
            return 0LL;
        }
        v62 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1404LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v88 = 2147483659LL;
        v89 = 1382LL;
LABEL_110:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v89,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v88);
        v95 = 1426LL;
LABEL_112:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v95,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v62);
        v77 = retaddr;
        v78 = v62;
        v79 = 1358LL;
LABEL_82:
        wil::details::in1diag3::Return_Hr(
          v77,
          v79,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v78);
        return v62;
      }
    }
    return 0LL;
  }
}
