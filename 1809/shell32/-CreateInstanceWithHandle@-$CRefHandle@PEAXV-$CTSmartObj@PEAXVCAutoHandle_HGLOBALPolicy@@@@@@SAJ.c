/*
 * XREFs of ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x18000FCC0
 * Callers:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18000FB90 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // r8d

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::`vftable';
    *((_QWORD *)v4 + 2) = a1;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v5;
}
