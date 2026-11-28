/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7A90
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180089E68 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     IUnknown_Set_0 @ 0x18001B21E (IUnknown_Set_0.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180034200 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     McTemplateU0 @ 0x1800488D0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x1801E61A0 (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7DF0 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E9774 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801ED1E4 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801ED59C (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x1801EF7B4 (GetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1801F0640 (DPA_GetPtr.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  HRESULT inited; // ebx
  __int64 v6; // r8
  struct IQueryContinue *v7; // r8
  struct IFilter *v8; // rdx
  __int64 v9; // rcx
  int i; // esi
  struct _DPA *v11; // rcx
  int v12; // eax
  struct ICondition *Ptr; // r14
  void *v14; // rcx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20[33]; // [rsp+78h] [rbp-88h] BYREF

  if ( (byte_180375702 & 8) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv);
      v7 = (struct IQueryContinue *)*((_QWORD *)this + 23);
      v8 = (struct IFilter *)*((_QWORD *)this + 13);
      v16 = 0;
      CGrep::CGrep((CGrep *)&v19, v8, v7);
LABEL_26:
      if ( !inited )
      {
        while ( v16 != 1 )
        {
          v9 = *((_QWORD *)this + 23);
          if ( v9 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)&v19,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v16);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v11 = (struct _DPA *)*((_QWORD *)this + 10);
              v12 = v11 ? *(_DWORD *)v11 : 0;
              if ( i >= v12 || inited < 0 || v16 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v11, i);
              inited = GetEvalStateEx(Ptr, L"ES", &v17);
              if ( inited >= 0 && !v17 )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v16);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_26;
          }
        }
      }
      v14 = ppv;
      *(_DWORD *)a2 = v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      SafeRelease<IQueryContinue>(v20);
      LocalFree((HLOCAL)v20[17]);
      LocalFree((HLOCAL)v20[20]);
    }
  }
  if ( (byte_180375702 & 8) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6);
  return (unsigned int)inited;
}
