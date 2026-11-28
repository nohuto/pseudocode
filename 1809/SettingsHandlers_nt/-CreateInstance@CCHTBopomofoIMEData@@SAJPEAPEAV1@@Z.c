/*
 * XREFs of ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180164294
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180142514 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180163F8C (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::CreateInstance(struct CCHTBopomofoIMEData **a1)
{
  int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x38uLL);
    v4[5] = 0;
    *(_QWORD *)v4 = &CCHTBopomofoIMEData::`vftable';
    *((_WORD *)v4 + 14) = 1;
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = (**(__int64 (__fastcall ***)(void *))v4)(v4);
    if ( v2 < 0 )
      CCHTBopomofoIMEData::`scalar deleting destructor'((CCHTBopomofoIMEData *)v4);
    else
      *a1 = (struct CCHTBopomofoIMEData *)v4;
  }
  return (unsigned int)v2;
}
