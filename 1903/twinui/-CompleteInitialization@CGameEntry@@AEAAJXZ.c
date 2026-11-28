/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x180017AA0
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180017880 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x18018DDB8 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x180017EB0 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int remainingEntryData; // ecx
  const unsigned __int8 *pCurEntryData; // rax
  unsigned int v4; // edx
  unsigned int entryLen; // r8d
  int v6; // eax
  const unsigned __int8 *v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // r8
  const wchar_t *v10; // rdx
  unsigned int v11; // ecx
  const unsigned __int8 *v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  const unsigned __int8 *v15; // r9
  unsigned int v16; // edx
  int v17; // ecx
  unsigned __int16 cntAttributes; // cx
  unsigned __int64 v19; // rax
  CGameEntry::SecondaryKeyAttribData *v20; // rax
  CGameEntry::SecondaryKeyAttribData *v21; // rcx
  CGameEntry::SecondaryKeyAttribData *v22; // rdi
  unsigned int v23; // esi
  __int64 v24; // rdi
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  const unsigned __int8 *v27; // r8
  int v28; // eax
  CGameEntry::SecondaryKeyAttribData *v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  const unsigned __int8 *v32; // rdx
  int v33; // eax
  CGameEntry::SecondaryKeyAttribData *v34; // rax
  unsigned int v35; // ecx
  __int64 v36; // rdx
  unsigned int v37; // ecx
  int v38; // ecx
  unsigned __int64 v40; // rax
  CGameEntry::SecondaryKeyAttribData *v41; // rax
  CGameEntry::SecondaryKeyAttribData *Myptr; // rcx
  CGameEntry::SecondaryKeyAttribData *v43; // rdi
  int v44; // esi
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int *v48; // r8
  int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  const unsigned __int8 *v52; // rdx
  int v53; // eax
  CGameEntry::SecondaryKeyAttribData *v54; // rax
  unsigned int v55; // ecx
  __int64 dataLen; // rdx
  int v57; // eax
  unsigned int v58; // edi
  int v59; // eax
  unsigned int v60; // ebp
  unsigned int v61; // edi
  int v62; // eax
  unsigned int v63; // ebp
  unsigned int v64; // edx
  unsigned int v65; // edi
  HRESULT v66; // eax
  unsigned int v67; // r14d
  int v68; // eax
  unsigned int v69; // r14d
  int v70; // eax
  HRESULT v71; // r9d
  unsigned int v72; // edx
  HRESULT v73; // r9d
  unsigned int v74; // edx
  HRESULT v75; // r9d
  unsigned int v76; // edx
  void *v77; // rcx
  HRESULT v78; // r9d
  unsigned int v79; // edx
  unsigned int v80; // edx
  unsigned int v81; // edx
  unsigned int v82; // r14d
  int v83; // eax
  unsigned int v84; // r14d
  int v85; // eax
  HRESULT v86; // r9d
  unsigned int v87; // edx
  HRESULT v88; // r9d
  unsigned int v89; // edx
  HRESULT v90; // r9d
  unsigned int v91; // edx
  unsigned int v92; // edx
  unsigned int v93; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  remainingEntryData = this->_remainingEntryData;
  if ( remainingEntryData < 4 )
  {
    v63 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x582u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    v64 = 1428;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v64,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v63);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x519u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v63);
    return v63;
  }
  pCurEntryData = this->_pCurEntryData;
  v4 = remainingEntryData - 4;
  entryLen = *(_DWORD *)pCurEntryData;
  this->_pCurEntryData = pCurEntryData + 4;
  this->_entryLen = entryLen;
  this->_remainingEntryData = remainingEntryData - 4;
  v6 = ((_BYTE)remainingEntryData - 4) & 3;
  if ( (((_BYTE)remainingEntryData - 4) & 3) == 0 )
    goto LABEL_3;
  v65 = 4 - v6;
  v66 = CGameEntry::VerifyAvailable(this, 4 - v6);
  v63 = v66;
  if ( v66 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x576u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v66);
    v64 = 1432;
    goto LABEL_60;
  }
  this->_remainingEntryData &= 0xFFFFFFFC;
  v4 = this->_remainingEntryData;
  entryLen = this->_entryLen;
  this->_pCurEntryData += v65;
LABEL_3:
  if ( entryLen > (unsigned __int64)v4 + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x51Du,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    return 2147483659LL;
  }
  if ( entryLen < 4 )
  {
    this->_remainingEntryData = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x521u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024362);
    return 2147942934LL;
  }
  else
  {
    this->_remainingEntryData = entryLen - 4;
    if ( entryLen - 4 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x582u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x589u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x525u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v7 = this->_pCurEntryData;
    v8 = entryLen - 6;
    v9 = *(unsigned __int16 *)v7;
    v10 = (const wchar_t *)(v7 + 2);
    this->_identifierLen = v9;
    this->_pCurEntryData = v7 + 2;
    this->_remainingEntryData = v8;
    if ( (unsigned int)v9 > v8 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x582u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x527u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v11 = v8 - v9;
    this->_pwszIdentifier = v10;
    v12 = (const unsigned __int8 *)v10 + v9;
    this->_remainingEntryData = v11;
    this->_pCurEntryData = v12;
    if ( (v11 & 3) != 0 )
    {
      v13 = 4 - (v11 & 3);
      if ( (unsigned int)v13 > v11 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x582u,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x576u,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x52Bu,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        return 2147483659LL;
      }
      v11 &= 0xFFFFFFFC;
      v12 += v13;
      this->_remainingEntryData = v11;
      this->_pCurEntryData = v12;
    }
    if ( v11 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x582u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x589u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x52Du,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v14 = *(unsigned __int16 *)v12;
    v15 = v12 + 2;
    v16 = v11 - 2;
    this->_cntSecondaryKeys = v14;
    this->_pCurEntryData = v15;
    this->_remainingEntryData = v11 - 2;
    if ( 12 * (int)v14 > v11 - 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x52Fu,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( v16 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x582u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x589u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x531u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v17 = *(unsigned __int16 *)v15;
    this->_cntAttributes = v17;
    this->_pCurEntryData = v15 + 2;
    this->_remainingEntryData = v16 - 2;
    if ( 4 * v17 > v16 - 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x533u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( (_WORD)v14 )
    {
      v40 = 16 * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
        v40 = -1LL;
      v41 = (CGameEntry::SecondaryKeyAttribData *)operator new[](v40, &std::nothrow);
      Myptr = this->_rgSecondaryKeyData._Myptr;
      v43 = v41;
      if ( v41 != Myptr )
      {
        operator delete[](Myptr);
        Myptr = v43;
        this->_rgSecondaryKeyData._Myptr = v43;
      }
      if ( !Myptr )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x539u,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147024882);
        return 2147942414LL;
      }
      v44 = 0;
      if ( this->_cntSecondaryKeys )
      {
        v45 = this->_remainingEntryData;
        while ( v45 >= 4 )
        {
          this->_rgSecondaryKeyData._Myptr[v44].keyId = *(_DWORD *)this->_pCurEntryData;
          v46 = this->_remainingEntryData;
          if ( v46 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v71 = -2147483637;
            v72 = 1388;
LABEL_87:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v72,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v71);
            v81 = 1432;
LABEL_89:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v81,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v60);
            v77 = retaddr;
            v78 = v60;
            v79 = 1341;
            goto LABEL_80;
          }
          this->_pCurEntryData += 4;
          v47 = v46 - 4;
          v48 = (unsigned int *)this->_pCurEntryData;
          this->_remainingEntryData = v47;
          v49 = v47 & 3;
          if ( (v47 & 3) != 0 )
          {
            v67 = 4 - v49;
            v68 = CGameEntry::VerifyAvailable(this, 4 - v49);
            v60 = v68;
            if ( v68 < 0 )
            {
              v71 = v68;
              v72 = 1398;
              goto LABEL_87;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            v47 = this->_remainingEntryData;
            this->_pCurEntryData += v67;
            v48 = (unsigned int *)this->_pCurEntryData;
          }
          if ( v47 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v80 = 1428;
            goto LABEL_85;
          }
          this->_rgSecondaryKeyData._Myptr[v44].dataLen = *v48;
          v50 = this->_remainingEntryData;
          if ( v50 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v73 = -2147483637;
            v74 = 1388;
LABEL_83:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v74,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v73);
            v80 = 1432;
LABEL_85:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v80,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v60);
            v77 = retaddr;
            v78 = v60;
            v79 = 1343;
            goto LABEL_80;
          }
          this->_pCurEntryData += 4;
          v51 = v50 - 4;
          v52 = this->_pCurEntryData;
          this->_remainingEntryData = v51;
          v53 = v51 & 3;
          if ( (v51 & 3) != 0 )
          {
            v69 = 4 - v53;
            v70 = CGameEntry::VerifyAvailable(this, 4 - v53);
            v60 = v70;
            if ( v70 < 0 )
            {
              v73 = v70;
              v74 = 1398;
              goto LABEL_83;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            v51 = this->_remainingEntryData;
            this->_pCurEntryData += v69;
            v52 = this->_pCurEntryData;
          }
          v54 = this->_rgSecondaryKeyData._Myptr;
          if ( v54[v44].dataLen > v51 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v77 = retaddr;
            v78 = -2147483637;
            v79 = 1345;
            goto LABEL_80;
          }
          v54[v44].data = v52;
          v55 = this->_remainingEntryData;
          dataLen = this->_rgSecondaryKeyData._Myptr[v44].dataLen;
          if ( (unsigned int)dataLen > v55 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v75 = -2147483637;
            v76 = 1388;
            goto LABEL_79;
          }
          this->_pCurEntryData += dataLen;
          v45 = v55 - dataLen;
          this->_remainingEntryData = v45;
          v57 = v45 & 3;
          if ( (v45 & 3) != 0 )
          {
            v58 = 4 - v57;
            v59 = CGameEntry::VerifyAvailable(this, 4 - v57);
            v60 = v59;
            if ( v59 < 0 )
            {
              v75 = v59;
              v76 = 1398;
LABEL_79:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v76,
                "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v75);
              v77 = retaddr;
              v78 = v60;
              v79 = 1349;
              goto LABEL_80;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            v45 = this->_remainingEntryData;
            this->_pCurEntryData += v58;
          }
          if ( ++v44 >= (unsigned int)this->_cntSecondaryKeys )
            goto LABEL_15;
        }
        v60 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x582u,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        v81 = 1428;
        goto LABEL_89;
      }
    }
LABEL_15:
    cntAttributes = this->_cntAttributes;
    if ( !cntAttributes )
      return 0LL;
    v19 = 16LL * cntAttributes;
    if ( !is_mul_ok(cntAttributes, 0x10uLL) )
      v19 = -1LL;
    v20 = (CGameEntry::SecondaryKeyAttribData *)operator new[](v19, &std::nothrow);
    v21 = this->_rgAttributeData._Myptr;
    v22 = v20;
    if ( v20 != v21 )
    {
      operator delete[](v21);
      v21 = v22;
      this->_rgAttributeData._Myptr = v22;
    }
    if ( !v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x54Du,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
      return 2147942414LL;
    }
    v23 = 0;
    if ( this->_cntAttributes )
    {
      while ( 1 )
      {
        v24 = v23;
        this->_rgAttributeData._Myptr[v24].dataLen = 0;
        this->_rgAttributeData._Myptr[v24].data = 0LL;
        if ( this->_remainingEntryData < 4 )
        {
          v60 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x582u,
            "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147483637);
          v93 = 1428;
          goto LABEL_108;
        }
        this->_rgAttributeData._Myptr[v23].keyId = *(_DWORD *)this->_pCurEntryData;
        v25 = this->_remainingEntryData;
        if ( v25 < 4 )
          break;
        this->_pCurEntryData += 4;
        v26 = v25 - 4;
        v27 = this->_pCurEntryData;
        this->_remainingEntryData = v26;
        v28 = v26 & 3;
        if ( (v26 & 3) != 0 )
        {
          v82 = 4 - v28;
          v83 = CGameEntry::VerifyAvailable(this, 4 - v28);
          v60 = v83;
          if ( v83 < 0 )
          {
            v86 = v83;
            v87 = 1398;
            goto LABEL_106;
          }
          this->_remainingEntryData &= 0xFFFFFFFC;
          v26 = this->_remainingEntryData;
          this->_pCurEntryData += v82;
          v27 = this->_pCurEntryData;
        }
        v29 = this->_rgAttributeData._Myptr;
        if ( (v29[v23].keyId & 0x10000000) == 0 )
        {
          if ( v26 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v92 = 1428;
LABEL_104:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v92,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v60);
            v77 = retaddr;
            v78 = v60;
            v79 = 1370;
            goto LABEL_80;
          }
          v29[v23].dataLen = *(_DWORD *)v27;
          v30 = this->_remainingEntryData;
          if ( v30 < 4 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v88 = -2147483637;
            v89 = 1388;
LABEL_102:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v89,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v88);
            v92 = 1432;
            goto LABEL_104;
          }
          this->_pCurEntryData += 4;
          v31 = v30 - 4;
          v32 = this->_pCurEntryData;
          this->_remainingEntryData = v31;
          v33 = v31 & 3;
          if ( (v31 & 3) != 0 )
          {
            v84 = 4 - v33;
            v85 = CGameEntry::VerifyAvailable(this, 4 - v33);
            v60 = v85;
            if ( v85 < 0 )
            {
              v88 = v85;
              v89 = 1398;
              goto LABEL_102;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            v31 = this->_remainingEntryData;
            this->_pCurEntryData += v84;
            v32 = this->_pCurEntryData;
          }
          v34 = this->_rgAttributeData._Myptr;
          if ( v34[v23].dataLen > v31 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v77 = retaddr;
            v78 = -2147483637;
            v79 = 1372;
            goto LABEL_80;
          }
          v34[v23].data = v32;
          v35 = this->_remainingEntryData;
          v36 = this->_rgAttributeData._Myptr[v23].dataLen;
          if ( (unsigned int)v36 > v35 )
          {
            v60 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x582u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v90 = -2147483637;
            v91 = 1388;
            goto LABEL_99;
          }
          this->_pCurEntryData += v36;
          v37 = v35 - v36;
          this->_remainingEntryData = v37;
          v38 = v37 & 3;
          if ( v38 )
          {
            v61 = 4 - v38;
            v62 = CGameEntry::VerifyAvailable(this, 4 - v38);
            v60 = v62;
            if ( v62 < 0 )
            {
              v90 = v62;
              v91 = 1398;
LABEL_99:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v91,
                "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v90);
              v77 = retaddr;
              v78 = v60;
              v79 = 1376;
              goto LABEL_80;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            this->_pCurEntryData += v61;
          }
        }
        if ( ++v23 >= this->_cntAttributes )
          return 0LL;
      }
      v60 = -2147483637;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x582u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      v86 = -2147483637;
      v87 = 1388;
LABEL_106:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v87,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v86);
      v93 = 1432;
LABEL_108:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v93,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v60);
      v77 = retaddr;
      v78 = v60;
      v79 = 1364;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        v77,
        v79,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v78);
      return v60;
    }
    else
    {
      return 0LL;
    }
  }
}
