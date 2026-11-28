/*
 * XREFs of ??1CUdfFormatter@@AEAA@XZ @ 0x180426638
 * Callers:
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$0 @ 0x180427105 (_CUdfFormatter--ShowPrepareDiscDialog_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180426614 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 */

void __fastcall CUdfFormatter::~CUdfFormatter(CUdfFormatter *this)
{
  void *v2; // rcx

  SafeRelease<CFormatEngine>((CFormatEngine **)this + 1);
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*((HANDLE *)this + 4));
  }
}
