/*
 * XREFs of ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804DE35C
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804E0368 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804E08AC (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800C6838 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1804DD5C0 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::GetImageColorizationData(
        CMemoryCachedImage *this,
        struct CAutoColorImageData **a2)
{
  CAutoColorImageData *v2; // rbx
  CAutoColorImageData *v5; // rax
  CAutoColorImageData *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CAutoColorImageData *)*((_QWORD *)this + 75);
  if ( v2 )
    goto LABEL_10;
  v5 = (CAutoColorImageData *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  v2 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_DWORD *)v5 + 4) = 0;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_DWORD *)v5 + 8) = 0;
    *(_DWORD *)v5 = 1;
  }
  else
  {
    v2 = 0LL;
  }
  v7 = v2;
  if ( v2 && (int)CAutoColorImageData::CreateImageColorizationData(v2, this) < 0 )
  {
    SafeRelease<CAutoColorImageData>(&v7);
    v2 = (CAutoColorImageData *)*((_QWORD *)this + 75);
  }
  else
  {
    *((_QWORD *)this + 75) = v2;
  }
  if ( v2 )
  {
LABEL_10:
    _InterlockedIncrement((volatile signed __int32 *)v2);
    v2 = (CAutoColorImageData *)*((_QWORD *)this + 75);
  }
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
