/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801A2FD8
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801A4250 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x1801A23DC (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801A3294 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801A43C8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801A8B90 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801A8CF0 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x1801AC150 (GetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, enum TRIBIT *a2)
{
  __int64 v4; // rcx
  HRESULT inited; // ebx
  struct IQueryContinue *v6; // r8
  struct IFilter *v7; // rdx
  __int64 v8; // rcx
  int i; // esi
  struct _DPA *v10; // rcx
  int v11; // eax
  struct ICondition *Ptr; // r14
  void *v13; // rcx
  _DWORD v15[20]; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19[33]; // [rsp+88h] [rbp-78h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0((__int64)this, &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, (IUnknown *)ppv);
      v6 = (struct IQueryContinue *)*((_QWORD *)this + 23);
      v7 = (struct IFilter *)*((_QWORD *)this + 13);
      v17 = 0;
      CGrep::CGrep((CGrep *)&v18, v7, v6);
LABEL_26:
      if ( !inited )
      {
        while ( v17 != 1 )
        {
          v8 = *((_QWORD *)this + 23);
          if ( v8 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)&v18,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v17);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v10 = (struct _DPA *)*((_QWORD *)this + 10);
              v11 = v10 ? *(_DWORD *)v10 : 0;
              if ( i >= v11 || inited < 0 || v17 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v10, i);
              inited = GetEvalStateEx(Ptr, L"ES", v15);
              if ( inited >= 0 && !v15[0] )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v17);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_26;
          }
        }
      }
      v13 = ppv;
      *(_DWORD *)a2 = v17;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      SafeRelease<IUpdatableItemSet>(v19);
      LocalFree((HLOCAL)v19[17]);
      LocalFree((HLOCAL)v19[20]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(v4, &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop);
  return (unsigned int)inited;
}
