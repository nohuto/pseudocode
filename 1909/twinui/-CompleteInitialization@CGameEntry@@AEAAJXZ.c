/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18005D690
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005D470 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x18018CBD8 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18005DAA0 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  unsigned int v16; // edx
  int v17; // ecx
  unsigned __int16 v18; // cx
  unsigned __int64 v19; // rax
  void *v20; // rax
  void *v21; // rcx
  void *v22; // rdi
  unsigned int v23; // esi
  __int64 v24; // rdi
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  _DWORD *v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rax
  unsigned int v35; // ecx
  __int64 v36; // rdx
  int v37; // ecx
  int v38; // ecx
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
  int v57; // eax
  unsigned int v58; // edi
  int v59; // eax
  unsigned int v60; // ebp
  unsigned int v61; // edi
  int v62; // eax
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
  __int64 v86; // r9
  __int64 v87; // rdx
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 8);
  if ( v2 < 4 )
  {
    v63 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59F,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v64 = 1457LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v64,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v63);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x536,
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
      (void *)0x593,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v66);
    v64 = 1461LL;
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
      v13 = 4 - (v11 & 3);
      if ( (unsigned int)v13 > v11 )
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
      v12 = (unsigned __int16 *)((char *)v12 + v13);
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
    v14 = *v12;
    v15 = v12 + 1;
    v16 = v11 - 2;
    *((_WORD *)this + 25) = v14;
    *((_QWORD *)this + 2) = v15;
    *((_DWORD *)this + 8) = v11 - 2;
    if ( 12 * (int)v14 > v11 - 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54C,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( v16 < 2 )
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
    v17 = *v15;
    *((_WORD *)this + 26) = v17;
    *((_QWORD *)this + 2) = v15 + 1;
    *((_DWORD *)this + 8) = v16 - 2;
    if ( 4 * v17 > v16 - 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x550,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( (_WORD)v14 )
    {
      v40 = 16 * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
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
            v71 = 2147483659LL;
            v72 = 1417LL;
LABEL_87:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v72,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v71);
            v81 = 1461LL;
LABEL_89:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v81,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v60);
            v77 = retaddr;
            v78 = v60;
            v79 = 1370LL;
            goto LABEL_80;
          }
          *((_QWORD *)this + 2) += 4LL;
          v47 = v46 - 4;
          v48 = (_DWORD *)*((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v47;
          v49 = v47 & 3;
          if ( (v47 & 3) != 0 )
          {
            v67 = 4 - v49;
            v68 = CGameEntry::VerifyAvailable(this, 4 - v49);
            v60 = v68;
            if ( v68 < 0 )
            {
              v71 = (unsigned int)v68;
              v72 = 1427LL;
              goto LABEL_87;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v47 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v67;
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
            v80 = 1457LL;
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
            v73 = 2147483659LL;
            v74 = 1417LL;
LABEL_83:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v74,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v73);
            v80 = 1461LL;
LABEL_85:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v80,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v60);
            v77 = retaddr;
            v78 = v60;
            v79 = 1372LL;
            goto LABEL_80;
          }
          *((_QWORD *)this + 2) += 4LL;
          v51 = v50 - 4;
          v52 = *((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v51;
          v53 = v51 & 3;
          if ( (v51 & 3) != 0 )
          {
            v69 = 4 - v53;
            v70 = CGameEntry::VerifyAvailable(this, 4 - v53);
            v60 = v70;
            if ( v70 < 0 )
            {
              v73 = (unsigned int)v70;
              v74 = 1427LL;
              goto LABEL_83;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v51 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v69;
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
            v77 = retaddr;
            v78 = 2147483659LL;
            v79 = 1374LL;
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
            v75 = 2147483659LL;
            v76 = 1417LL;
            goto LABEL_79;
          }
          *((_QWORD *)this + 2) += v56;
          v45 = v55 - v56;
          *((_DWORD *)this + 8) = v45;
          v57 = v45 & 3;
          if ( (v45 & 3) != 0 )
          {
            v58 = 4 - v57;
            v59 = CGameEntry::VerifyAvailable(this, 4 - v57);
            v60 = v59;
            if ( v59 < 0 )
            {
              v75 = (unsigned int)v59;
              v76 = 1427LL;
LABEL_79:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v76,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v75);
              v77 = retaddr;
              v78 = v60;
              v79 = 1378LL;
              goto LABEL_80;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v45 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v58;
          }
          if ( ++v44 >= *((unsigned __int16 *)this + 25) )
            goto LABEL_15;
        }
        v60 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59F,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v81 = 1457LL;
        goto LABEL_89;
      }
    }
LABEL_15:
    v18 = *((_WORD *)this + 26);
    if ( !v18 )
      return 0LL;
    v19 = 16LL * v18;
    if ( !is_mul_ok(v18, 0x10uLL) )
      v19 = -1LL;
    v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
    v21 = (void *)*((_QWORD *)this + 8);
    v22 = v20;
    if ( v20 != v21 )
    {
      operator delete[](v21);
      v21 = v22;
      *((_QWORD *)this + 8) = v22;
    }
    if ( !v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56A,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v23 = 0;
    if ( *((_WORD *)this + 26) )
    {
      while ( 1 )
      {
        v24 = 2LL * v23;
        *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v24 + 4) = 0;
        *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v24 + 8) = 0LL;
        if ( *((_DWORD *)this + 8) < 4u )
        {
          v60 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x59F,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          v93 = 1457LL;
          goto LABEL_108;
        }
        *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v23) = **((_DWORD **)this + 2);
        v25 = *((_DWORD *)this + 8);
        if ( v25 < 4 )
          break;
        *((_QWORD *)this + 2) += 4LL;
        v26 = v25 - 4;
        v27 = (_DWORD *)*((_QWORD *)this + 2);
        *((_DWORD *)this + 8) = v26;
        v28 = v26 & 3;
        if ( (v26 & 3) != 0 )
        {
          v82 = 4 - v28;
          v83 = CGameEntry::VerifyAvailable(this, 4 - v28);
          v60 = v83;
          if ( v83 < 0 )
          {
            v86 = (unsigned int)v83;
            v87 = 1427LL;
            goto LABEL_106;
          }
          *((_DWORD *)this + 8) &= 0xFFFFFFFC;
          v26 = *((_DWORD *)this + 8);
          *((_QWORD *)this + 2) += v82;
          v27 = (_DWORD *)*((_QWORD *)this + 2);
        }
        v29 = *((_QWORD *)this + 8);
        if ( (*(_DWORD *)(v29 + 16LL * v23) & 0x10000000) == 0 )
        {
          if ( v26 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v92 = 1457LL;
LABEL_104:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v92,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v60);
            v77 = retaddr;
            v78 = v60;
            v79 = 1399LL;
            goto LABEL_80;
          }
          *(_DWORD *)(v29 + 16LL * v23 + 4) = *v27;
          v30 = *((_DWORD *)this + 8);
          if ( v30 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v88 = 2147483659LL;
            v89 = 1417LL;
LABEL_102:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v89,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v88);
            v92 = 1461LL;
            goto LABEL_104;
          }
          *((_QWORD *)this + 2) += 4LL;
          v31 = v30 - 4;
          v32 = *((_QWORD *)this + 2);
          *((_DWORD *)this + 8) = v31;
          v33 = v31 & 3;
          if ( (v31 & 3) != 0 )
          {
            v84 = 4 - v33;
            v85 = CGameEntry::VerifyAvailable(this, 4 - v33);
            v60 = v85;
            if ( v85 < 0 )
            {
              v88 = (unsigned int)v85;
              v89 = 1427LL;
              goto LABEL_102;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            v31 = *((_DWORD *)this + 8);
            *((_QWORD *)this + 2) += v84;
            v32 = *((_QWORD *)this + 2);
          }
          v34 = *((_QWORD *)this + 8);
          if ( *(_DWORD *)(v34 + 16LL * v23 + 4) > v31 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v77 = retaddr;
            v78 = 2147483659LL;
            v79 = 1401LL;
            goto LABEL_80;
          }
          *(_QWORD *)(v34 + 16LL * v23 + 8) = v32;
          v35 = *((_DWORD *)this + 8);
          v36 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v23 + 4);
          if ( (unsigned int)v36 > v35 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v90 = 2147483659LL;
            v91 = 1417LL;
            goto LABEL_99;
          }
          *((_QWORD *)this + 2) += v36;
          v37 = v35 - v36;
          *((_DWORD *)this + 8) = v37;
          v38 = v37 & 3;
          if ( v38 )
          {
            v61 = 4 - v38;
            v62 = CGameEntry::VerifyAvailable(this, 4 - v38);
            v60 = v62;
            if ( v62 < 0 )
            {
              v90 = (unsigned int)v62;
              v91 = 1427LL;
LABEL_99:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v91,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v90);
              v77 = retaddr;
              v78 = v60;
              v79 = 1405LL;
              goto LABEL_80;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v61;
          }
        }
        if ( ++v23 >= *((unsigned __int16 *)this + 26) )
          return 0LL;
      }
      v60 = -2147483637;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      v86 = 2147483659LL;
      v87 = 1417LL;
LABEL_106:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v87,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v86);
      v93 = 1461LL;
LABEL_108:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v93,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v60);
      v77 = retaddr;
      v78 = v60;
      v79 = 1393LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        v77,
        (void *)v79,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v78);
      return v60;
    }
    else
    {
      return 0LL;
    }
  }
}
