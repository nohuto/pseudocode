/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1803153E0
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180318130 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x180312BF4 (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18031594C (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803182D0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x18031E29C (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18031E7B0 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x18032060C (GetEvalStateEx.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        TRIBIT *ptb,
        const _GUID *a3)
{
  HRESULT inited; // ebx
  const _GUID *v6; // r8
  IQueryContinue *pqc; // rcx
  int i; // esi
  _DPA *m_hdpa; // rcx
  int v10; // eax
  ICondition *Ptr; // r14
  IPropertyStore *pps; // [rsp+28h] [rbp-E0h] BYREF
  void *ppv[10]; // [rsp+30h] [rbp-D8h] BYREF
  CGrep grep; // [rsp+80h] [rbp-88h] BYREF

  ppv[1] = (void *)-2LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    McTemplateU0(
      &Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3);
  *ptb = TRIBIT_UNDEFINED;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set(&this->_pps, (IUnknown *)ppv[0]);
      LODWORD(pps) = 0;
      CGrep::CGrep((CGrep *)&grep._pqc, this->_pFilter, this->_pqc);
LABEL_26:
      if ( !inited )
      {
        while ( (_DWORD)pps != 1 )
        {
          pqc = this->_pqc;
          if ( pqc )
            inited = pqc->QueryContinue(pqc);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&this->_chunk.idChunk, 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText((CGrep *)&grep._pqc, &this->_chunk, this, (TRIBIT *)&pps);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&this->_chunk.idChunk, 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              m_hdpa = this->_dpaDeferredConditions.m_hdpa;
              v10 = m_hdpa ? m_hdpa->cp : 0;
              if ( i >= v10 || inited < 0 || (_DWORD)pps == 1 )
                break;
              Ptr = (ICondition *)g_pfn_DPA_GetPtr(m_hdpa, i);
              inited = GetEvalStateEx(Ptr, L"ES", (TRIBIT *)&pps + 1);
              if ( inited >= 0 && !HIDWORD(pps) )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (TRIBIT *)&pps);
            }
            PropVariantClear(this->_ppropvarChunk);
            CoTaskMemFree(this->_ppropvarChunk);
            this->_ppropvarChunk = 0LL;
            goto LABEL_26;
          }
        }
      }
      *ptb = (int)pps;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      grep._pqc->Release(grep._pqc);
      SafeRelease<IShellItemArray>((IQueryAssociations **)&grep._fFormat);
      LocalFree((HLOCAL)grep._cchChunkBufferLength);
      LocalFree((HLOCAL)grep._cchPreviousChunkBufferLength);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    McTemplateU0(
      &Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6);
  return (unsigned int)inited;
}
