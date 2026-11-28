/*
 * XREFs of ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x180298280
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImageData@@UEAAKXZ @ 0x18000B5C0 (-Release@CImageData@@UEAAKXZ.c)
 *     ??0CImageData@@QEAA@XZ @ 0x18000B62C (--0CImageData@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageFactory::CreateIShellImageData(CImageFactory *this, struct IShellImageData **a2)
{
  unsigned int v3; // edi
  CImageData *v4; // rax
  CImageData *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CImageData *)DirectUI::HAllocAndZero((DirectUI *)0xC8);
  if ( v4 )
    v5 = CImageData::CImageData(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_180564780, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a2);
    CImageData::Release(v5);
  }
  return v3;
}
