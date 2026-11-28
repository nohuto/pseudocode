/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803182D0
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1803153E0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180315670 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180318B00 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18031BB6C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18031D834 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18031E314 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18031E848 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x18032060C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180320814 (SetEvalStateEx.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const tagSTAT_CHUNK *chunk,
        CConditionEvaluator *pGrepEval,
        TRIBIT *ptbRoot)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 i; // r14
  _DPA *m_hdpa; // rax
  int v11; // ecx
  ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int NextTextBlock; // edi
  int j; // r14d
  _DPA *v17; // rcx
  int v18; // eax
  ICondition *Ptr; // r15
  CGrep *v20; // rcx
  const _GUID *v21; // r8
  wchar_t *pszPreviousChunkBuffer; // rcx
  wchar_t *pszChunkBuffer; // rax
  TRIBIT tbNegate; // [rsp+30h] [rbp-50h] BYREF
  TRIBIT tbPC; // [rsp+34h] [rbp-4Ch] BYREF
  int fMatch; // [rsp+38h] [rbp-48h] BYREF
  tagPROPVARIANT propvarValue; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h]
  _tagpropertykey keyConditionTmp; // [rsp+60h] [rbp-20h] BYREF

  v29 = -2LL;
  this->_chunk = *chunk;
  v7 = 0;
  this->_cchMaxFilter = 0LL;
  v8 = 0;
  for ( i = 0LL; ; ++i )
  {
    m_hdpa = pGrepEval->_dpaDeferredFullTextConditions.m_hdpa;
    v11 = m_hdpa ? m_hdpa->cp : 0;
    if ( v8 >= v11 )
      break;
    v12 = (ICondition *)m_hdpa->pp[i];
    memset(&propvarValue, 0, sizeof(propvarValue));
    if ( SHGetComparisonInfo(v12, &keyConditionTmp, (tagCONDITION_OPERATION *)&tbNegate, &propvarValue) >= 0
      && PropVariantToStringWithDefault(&propvarValue, 0LL) )
    {
      v13 = PropVariantToStringWithDefault(&propvarValue, pszStatus);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > this->_cchMaxFilter )
        this->_cchMaxFilter = v14;
    }
    PropVariantClear(&propvarValue);
    ++v8;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( *ptbRoot == TRIBIT_UNDEFINED && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        NextTextBlock = 1;
    }
    else
    {
      NextTextBlock = InitPropVariantFromString(this->_pszTextMatchBuffer, &propvarValue);
      if ( NextTextBlock >= 0 )
      {
        for ( j = 0; ; ++j )
        {
          v17 = pGrepEval->_dpaDeferredFullTextConditions.m_hdpa;
          v18 = v17 ? v17->cp : 0;
          if ( j >= v18 || NextTextBlock < 0 || *ptbRoot )
            break;
          Ptr = (ICondition *)g_pfn_DPA_GetPtr(v17, j);
          NextTextBlock = GetEvalStateEx(Ptr, L"ES", &tbPC);
          if ( NextTextBlock >= 0 && tbPC == TRIBIT_UNDEFINED )
          {
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarValue, pGrepEval, &fMatch);
            if ( NextTextBlock >= 0 )
            {
              if ( fMatch )
              {
                NextTextBlock = GetEvalStateEx(Ptr, L"Negate", &tbNegate);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(Ptr, L"ES", (TRIBIT)((tbNegate != TRIBIT_FALSE) + 1));
                  if ( NextTextBlock >= 0 )
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition(pGrepEval, ptbRoot, v21);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarValue);
      }
    }
  }
  pszPreviousChunkBuffer = this->_pszPreviousChunkBuffer;
  if ( pszPreviousChunkBuffer )
  {
    LocalFree(pszPreviousChunkBuffer);
    this->_pszPreviousChunkBuffer = 0LL;
    this->_cchPreviousChunkBufferLength = 0LL;
  }
  pszChunkBuffer = this->_pszChunkBuffer;
  if ( pszChunkBuffer )
  {
    this->_pszPreviousChunkBuffer = pszChunkBuffer;
    this->_cchPreviousChunkBufferLength = this->_cchChunkBufferLength;
    this->_pszChunkBuffer = 0LL;
    this->_cchChunkBufferLength = 0LL;
    this->_cchChunkBufferCapacity = 0LL;
  }
  if ( NextTextBlock < 0 )
    return (unsigned int)NextTextBlock;
  return v7;
}
