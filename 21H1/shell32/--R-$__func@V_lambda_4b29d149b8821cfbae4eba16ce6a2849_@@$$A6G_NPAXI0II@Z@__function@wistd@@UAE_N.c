/*
 * XREFs of ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x6990E8D0
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x6990ED2D (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 */

char __thiscall wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::operator()(
        int this,
        void **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  if ( **(_DWORD **)(this + 4) >= **(_DWORD **)(this + 8)
    && !wil::details_abi::RawUsageIndex::RecordUsage(
          *(wil::details_abi::RawUsageIndex **)(this + 12),
          *a2,
          *a3,
          *a4,
          *a5,
          *a6) )
  {
    return 0;
  }
  ++**(_DWORD **)(this + 4);
  return 1;
}
