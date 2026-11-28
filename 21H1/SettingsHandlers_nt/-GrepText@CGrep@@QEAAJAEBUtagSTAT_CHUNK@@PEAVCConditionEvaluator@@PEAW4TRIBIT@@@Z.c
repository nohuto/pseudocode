/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801D33B0
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D4394 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801335DC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801D0430 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D1598 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     SetEvalStateEx @ 0x1801D21F8 (SetEvalStateEx.c)
 *     GetEvalStateEx @ 0x1801D2398 (GetEvalStateEx.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801D27F0 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     DPA_GetPtr @ 0x1801DB130 (DPA_GetPtr.c)
 *     GetLocaleFromCondition @ 0x18020E93C (GetLocaleFromCondition.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  unsigned int v4; // ebx
  CGrep *v6; // rdi
  int v7; // esi
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // ecx
  struct ICondition *v11; // rcx
  PCWSTR v12; // rax
  unsigned __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  int v16; // edx
  enum TRIBIT *v17; // r12
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  SIZE_T v23; // rax
  signed int inited; // esi
  char *v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r15
  void *v30; // r14
  unsigned __int64 v31; // rax
  SIZE_T v32; // rax
  unsigned __int64 v33; // kr00_8
  _WORD *v34; // rax
  bool v35; // cf
  _WORD *v36; // r8
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  _WORD *v48; // r8
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  _WORD *v51; // rax
  unsigned __int64 v52; // rdx
  CConditionEvaluator *v53; // rdi
  int i; // r15d
  struct _DPA *v55; // rcx
  int v56; // eax
  struct ICondition *Ptr; // r14
  int v58; // r12d
  int LocaleFromCondition; // eax
  LCID v60; // ecx
  int v61; // eax
  __int64 v62; // r8
  void *v63; // rcx
  __int64 v64; // rax
  int v66; // [rsp+60h] [rbp-59h] BYREF
  enum TRIBIT *v67; // [rsp+68h] [rbp-51h]
  LCID v68; // [rsp+70h] [rbp-49h] BYREF
  enum tagCONDITION_OPERATION v69; // [rsp+74h] [rbp-45h] BYREF
  LONG v70; // [rsp+78h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v71; // [rsp+7Ch] [rbp-3Dh] BYREF
  PROPVARIANT propvarIn; // [rsp+80h] [rbp-39h] BYREF
  CConditionEvaluator *v73; // [rsp+98h] [rbp-21h]
  CGrep *v74; // [rsp+A0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-11h] BYREF
  struct _tagpropertykey v76; // [rsp+C0h] [rbp+7h] BYREF

  v4 = 0;
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)&a2->idChunk;
  v67 = a4;
  v6 = this;
  *(GUID *)((char *)this + 88) = a2->attribute.guidPropSet;
  v73 = a3;
  *(PROPSPEC *)((char *)this + 104) = a2->attribute.psProperty;
  v7 = 0;
  v74 = this;
  v8 = 0LL;
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)&a2->idChunkSource;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v9 = *((_QWORD *)a3 + 11);
    v10 = v9 ? *(_DWORD *)v9 : 0;
    if ( v7 >= v10 )
      break;
    v11 = *(struct ICondition **)(v8 + *(_QWORD *)(v9 + 8));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v11, &v76, &v69, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v12 = PropVariantToStringWithDefault(&propvarIn, &pszDefault);
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      if ( v13 > *((_QWORD *)v6 + 8) )
        *((_QWORD *)v6 + 8) = v13;
    }
    PropVariantClear(&propvarIn);
    ++v7;
    v8 += 8LL;
  }
  v14 = *((_DWORD *)v6 + 32);
  v15 = v14;
  if ( !v14 )
    v15 = 255LL;
  v16 = 0;
  v17 = v67;
  *((_QWORD *)v6 + 20) = v15;
  *((_DWORD *)v6 + 46) = 0;
  if ( !*((_DWORD *)v6 + 19) )
  {
    if ( *((_DWORD *)v6 + 34) )
    {
      *((_DWORD *)v6 + 34) = 0;
    }
    else
    {
      *((_DWORD *)v6 + 46) = 1;
      v16 = 1;
    }
  }
  v18 = *((_QWORD *)v6 + 8);
  v19 = 0LL;
  *((_QWORD *)v6 + 27) = 0LL;
  if ( v18 )
  {
    v19 = v18 - 1;
    *((_QWORD *)v6 + 27) = v18 - 1;
  }
  *((_QWORD *)v6 + 24) = 0LL;
  *((_QWORD *)v6 + 25) = 0LL;
  if ( v16 )
  {
    v20 = *((_QWORD *)v6 + 22);
    v21 = *((_QWORD *)v6 + 21);
    if ( v20 >= v19 )
      v21 += 2 * (v20 - v19);
    else
      v19 = *((_QWORD *)v6 + 22);
    *((_QWORD *)v6 + 24) = v21;
    *((_QWORD *)v6 + 25) = v19;
    *((_QWORD *)v6 + 20) += v19;
    v15 = *((_QWORD *)v6 + 20);
  }
  v22 = v15 + 1;
  if ( v22 > 0xFFFFFFFF )
  {
    inited = -2147024362;
  }
  else
  {
    v23 = 2LL * (unsigned int)v22;
    *((_QWORD *)v6 + 18) = 0LL;
    if ( is_mul_ok((unsigned int)v22, 2uLL) )
    {
      inited = 0;
    }
    else
    {
      v23 = -1LL;
      inited = -2147024362;
    }
    if ( inited >= 0 )
    {
      v25 = (char *)LocalAlloc(0x40u, v23);
      *((_QWORD *)v6 + 18) = v25;
      inited = v25 == 0LL ? 0x8007000E : 0;
      if ( v25 )
      {
        v26 = *((_DWORD *)v6 + 46);
        if ( v26 )
        {
          memcpy_0(v25, *((const void **)v6 + 24), 2LL * *((_QWORD *)v6 + 25));
          v25 = (char *)*((_QWORD *)v6 + 18);
          *((_QWORD *)v6 + 19) = *((_QWORD *)v6 + 25);
          v26 = *((_DWORD *)v6 + 46);
        }
        *((_QWORD *)v6 + 28) = v25;
        *((_QWORD *)v6 + 29) = 0LL;
        if ( v26 )
          *((_QWORD *)v6 + 28) = &v25[2 * *((_QWORD *)v6 + 25)];
      }
    }
  }
  while ( !*(_DWORD *)v17 && !inited )
  {
    v27 = *((_QWORD *)v6 + 1);
    if ( v27 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) )
    {
      inited = -2147023673;
    }
    else
    {
      v28 = *((_QWORD *)v6 + 8);
      v29 = *((_QWORD *)v6 + 20);
      inited = 0;
      if ( v28 < 8 )
        v28 = 8LL;
      if ( v29 < *((_QWORD *)v6 + 19) + v28 )
      {
        v30 = (void *)*((_QWORD *)v6 + 18);
        *((_QWORD *)v6 + 20) = 2 * v29;
        v31 = 2 * v29 + 1;
        *((_QWORD *)v6 + 18) = 0LL;
        if ( v31 > 0xFFFFFFFF )
        {
          inited = -2147024362;
          goto LABEL_70;
        }
        v33 = (unsigned int)v31;
        v32 = 2LL * (unsigned int)v31;
        if ( !is_mul_ok(v33, 2uLL) )
        {
          v32 = -1LL;
          inited = -2147024362;
        }
        if ( inited < 0
          || (v30
            ? (_WORD *)(v36 = LocalReAlloc(v30, v32, 0x42u), *((_QWORD *)v6 + 18) = v36, v35 = v36 != 0LL)
            : (v34 = LocalAlloc(0x40u, v32), *((_QWORD *)v6 + 18) = v34, v35 = v34 != 0LL, v36 = v34),
              inited = v35 ? 0 : 0x8007000E,
              v35 - 1 < 0) )
        {
          *((_QWORD *)v6 + 18) = v30;
          *((_QWORD *)v6 + 20) = v29;
        }
        else
        {
          *((_QWORD *)v6 + 28) = &v36[(__int64)(*((_QWORD *)v6 + 28) - (_QWORD)v30) >> 1];
          v36[*((_QWORD *)v6 + 19)] = 0;
        }
      }
      if ( inited >= 0 )
      {
        v37 = *((_QWORD *)v6 + 19);
        v38 = *((_QWORD *)v6 + 27);
        if ( v37 < v38 )
          v38 = *((_QWORD *)v6 + 19);
        v39 = *((_QWORD *)v6 + 20) - v37;
        v40 = *((_QWORD *)v6 + 29);
        *((_QWORD *)v6 + 26) = v38;
        v41 = *((_QWORD *)v6 + 28);
        *((_QWORD *)v6 + 30) = v39;
        v42 = v41 + 2 * v40;
        v43 = -1;
        if ( v39 <= 0xFFFFFFFF )
          v43 = v39;
        *((_QWORD *)v6 + 28) = v42;
        v66 = v43;
        inited = v39 > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( v39 <= 0xFFFFFFFF )
        {
          inited = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v6 + 40LL))(*(_QWORD *)v6, &v66);
          if ( inited >= 0 )
          {
            v44 = (unsigned int)v66;
            *((_QWORD *)v6 + 19) += (unsigned int)v66;
            v45 = *((_QWORD *)v6 + 26);
            v46 = *((_QWORD *)v6 + 28);
            *((_QWORD *)v6 + 29) = v44;
            v47 = v45 + v44;
            *((_QWORD *)v6 + 32) = v45 + v44;
            v48 = (_WORD *)(v46 - 2 * v45);
            v49 = v45 + v44;
            *((_QWORD *)v6 + 31) = v48;
            v50 = 0LL;
            v51 = &v48[v49];
            v52 = (v49 * 2) >> 1;
            if ( v48 > v51 )
              v52 = 0LL;
            if ( v52 )
            {
              do
              {
                if ( !*v48 )
                  *v48 = 32;
                ++v48;
                ++v50;
              }
              while ( v50 < v52 );
              v47 = *((_QWORD *)v6 + 32);
              v48 = (_WORD *)*((_QWORD *)v6 + 31);
            }
            v48[v47] = 0;
          }
        }
      }
    }
LABEL_70:
    if ( inited < 0 )
    {
      if ( inited == -2147215615 )
        inited = 1;
    }
    else
    {
      inited = InitPropVariantFromString(*((const unsigned __int16 **)v6 + 31), &pvar);
      if ( inited >= 0 )
      {
        v53 = v73;
        for ( i = 0; ; ++i )
        {
          v55 = (struct _DPA *)*((_QWORD *)v53 + 11);
          v56 = v55 ? *(_DWORD *)v55 : 0;
          if ( i >= v56 || inited < 0 || *(_DWORD *)v17 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v55, i);
          inited = GetEvalStateEx(Ptr, (__int64)L"ES", &v70);
          if ( inited >= 0 && !v70 )
          {
            v66 = 0;
            v58 = 0;
            inited = SHGetComparisonInfo(Ptr, &v76, &v71, &propvarIn);
            if ( inited >= 0 )
            {
              LocaleFromCondition = GetLocaleFromCondition(Ptr, &v68);
              v60 = v68;
              if ( LocaleFromCondition < 0 )
                v60 = 0;
              v68 = v60;
              inited = CConditionEvaluator::LikeOpCompareValues(
                         (LCID *)v53,
                         &propvarIn,
                         &pvar,
                         v71,
                         &v76,
                         0,
                         0,
                         0LL,
                         0,
                         v60,
                         &v66);
              PropVariantClear(&propvarIn);
              v58 = v66;
            }
            if ( inited >= 0 && v58 && (inited = GetEvalStateEx(Ptr, (__int64)L"Negate", (LONG *)&v69), inited >= 0) )
            {
              v61 = SetEvalStateEx(Ptr, (__int64)L"ES", (unsigned int)(v69 != COP_NOTEQUAL) + 1);
              v17 = v67;
              inited = v61;
              if ( v61 >= 0 )
                inited = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)v53, v67, v62);
            }
            else
            {
              v17 = v67;
            }
          }
        }
        PropVariantClear(&pvar);
        v6 = v74;
      }
    }
  }
  v63 = (void *)*((_QWORD *)v6 + 21);
  if ( v63 )
  {
    LocalFree(v63);
    *((_QWORD *)v6 + 21) = 0LL;
    *((_QWORD *)v6 + 22) = 0LL;
  }
  v64 = *((_QWORD *)v6 + 18);
  if ( v64 )
  {
    *((_QWORD *)v6 + 22) = *((_QWORD *)v6 + 19);
    *((_QWORD *)v6 + 21) = v64;
    *((_QWORD *)v6 + 18) = 0LL;
    *((_QWORD *)v6 + 19) = 0LL;
    *((_QWORD *)v6 + 20) = 0LL;
  }
  if ( inited < 0 )
    return (unsigned int)inited;
  return v4;
}
