/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180212698
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180214124 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     IUnknown_Set_0 @ 0x18001A177 (IUnknown_Set_0.c)
 *     McTemplateU0 @ 0x1800330AC (McTemplateU0.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x18003E250 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x180210EB4 (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1802129EC (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1802142AC (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x180217C50 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x180217FB4 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x18021A2AC (GetEvalStateEx.c)
 *     DPA_GetPtr @ 0x18021AFA0 (DPA_GetPtr.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, enum TRIBIT *a2)
{
  HRESULT inited; // ebx
  struct IQueryContinue *v5; // r8
  struct IFilter *v6; // rdx
  __int64 v7; // rcx
  int i; // esi
  struct _DPA *v9; // rcx
  int v10; // eax
  struct ICondition *Ptr; // r14
  void *v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+24h] [rbp-DCh] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18[33]; // [rsp+78h] [rbp-88h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv);
      v5 = (struct IQueryContinue *)*((_QWORD *)this + 23);
      v6 = (struct IFilter *)*((_QWORD *)this + 13);
      v14 = 0;
      CGrep::CGrep((CGrep *)&v17, v6, v5);
LABEL_26:
      if ( !inited )
      {
        while ( v14 != 1 )
        {
          v7 = *((_QWORD *)this + 23);
          if ( v7 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)&v17,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v14);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v9 = (struct _DPA *)*((_QWORD *)this + 10);
              v10 = v9 ? *(_DWORD *)v9 : 0;
              if ( i >= v10 || inited < 0 || v14 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v9, i);
              inited = GetEvalStateEx(Ptr, L"ES", &v15);
              if ( inited >= 0 && !v15 )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v14);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_26;
          }
        }
      }
      v12 = ppv;
      *(_DWORD *)a2 = v14;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      SafeRelease<IQueryContinue>(v18);
      LocalFree((HLOCAL)v18[17]);
      LocalFree((HLOCAL)v18[20]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop);
  return (unsigned int)inited;
}
