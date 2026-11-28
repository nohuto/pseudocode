/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180291218
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028E6A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028E904 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802919E4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180294744 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18029615C (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x180296C84 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18029718C (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x180298D7C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180298F64 (SetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1803BB4F0 (DPA_GetPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 i; // r14
  __int64 v10; // rax
  int v11; // ecx
  struct ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int NextTextBlock; // edi
  int j; // r14d
  struct _DPA *v17; // rcx
  int v18; // eax
  struct ICondition *Ptr; // r15
  CGrep *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  enum tagCONDITION_OPERATION v24; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  int v26; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h]
  struct _tagpropertykey v29; // [rsp+60h] [rbp-20h] BYREF

  v28 = -2LL;
  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v7 = 0;
  *((_QWORD *)this + 8) = 0LL;
  v8 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v10 = *((_QWORD *)a3 + 11);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    v12 = *(struct ICondition **)(i + *(_QWORD *)(v10 + 8));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v12, &v29, &v24, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, (LPCWSTR)&word_180453F83[1]);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v14;
    }
    PropVariantClear(&propvarIn);
    ++v8;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( !*(_DWORD *)a4 && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        NextTextBlock = 1;
    }
    else
    {
      NextTextBlock = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &propvarIn);
      if ( NextTextBlock >= 0 )
      {
        for ( j = 0; ; ++j )
        {
          v17 = (struct _DPA *)*((_QWORD *)a3 + 11);
          v18 = v17 ? *(_DWORD *)v17 : 0;
          if ( j >= v18 || NextTextBlock < 0 || *(_DWORD *)a4 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v17, j);
          NextTextBlock = GetEvalStateEx(Ptr, L"ES", &v25);
          if ( NextTextBlock >= 0 && !v25 )
          {
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarIn, a3, &v26);
            if ( NextTextBlock >= 0 )
            {
              if ( v26 )
              {
                NextTextBlock = GetEvalStateEx(Ptr, L"Negate", &v24);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(Ptr, L"ES", (unsigned int)(v24 != COP_NOTEQUAL) + 1);
                  if ( NextTextBlock >= 0 )
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)a3, a4);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v21 = (void *)*((_QWORD *)this + 21);
  if ( v21 )
  {
    LocalFree(v21);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v22 = *((_QWORD *)this + 18);
  if ( v22 )
  {
    *((_QWORD *)this + 21) = v22;
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( NextTextBlock < 0 )
    return (unsigned int)NextTextBlock;
  return v7;
}
