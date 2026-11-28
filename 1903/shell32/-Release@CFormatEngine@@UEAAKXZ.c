/*
 * XREFs of ?Release@CFormatEngine@@UEAAKXZ @ 0x1801FD020
 * Callers:
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x1801FA7DC (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801FB460 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801FB930 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     CFormatEngine_CreateInstance @ 0x180200050 (CFormatEngine_CreateInstance.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x1804040B4 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180404884 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CFormatEngine@@AEAA@XZ @ 0x1801F9F84 (--1CFormatEngine@@AEAA@XZ.c)
 */

__int64 __fastcall CFormatEngine::Release(CFormatEngine *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFormatEngine::~CFormatEngine(this);
    operator delete(this);
  }
  return v2;
}
