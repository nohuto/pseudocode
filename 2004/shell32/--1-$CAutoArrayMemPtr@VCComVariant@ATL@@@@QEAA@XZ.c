/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCComVariant@ATL@@@@QEAA@XZ @ 0x180506F74
 * Callers:
 *     _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$3 @ 0x180507E30 (_CLocalMetadataResultsTask--_RowsetToObjectCollection_--_1_--dtor$3.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CAutoArrayMemPtr<ATL::CComVariant>::~CAutoArrayMemPtr<ATL::CComVariant>(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 24LL, *((_QWORD *)v1 - 1), (void (*)(void *))ATL::CComVariant::~CComVariant);
    operator delete[](v2, (const struct std::nothrow_t *)(24LL * *(_QWORD *)v2 + 8));
  }
}
