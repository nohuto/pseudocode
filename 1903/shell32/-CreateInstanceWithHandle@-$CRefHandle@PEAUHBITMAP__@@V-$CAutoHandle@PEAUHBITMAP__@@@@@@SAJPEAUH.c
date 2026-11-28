/*
 * XREFs of ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x18020E418
 * Callers:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180012C10 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // r8d

  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::`vftable';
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
