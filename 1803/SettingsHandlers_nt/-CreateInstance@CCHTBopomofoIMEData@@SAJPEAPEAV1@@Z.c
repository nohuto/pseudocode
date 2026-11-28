/*
 * XREFs of ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180154F18
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180135C70 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180154CA0 (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::CreateInstance(struct CCHTBopomofoIMEData **a1)
{
  int v2; // edi
  CCHTBopomofoIMEData *v3; // rax
  CCHTBopomofoIMEData *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CCHTBopomofoIMEData *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x30uLL);
    *(_QWORD *)v4 = &CCHTBopomofoIMEData::`vftable';
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = (**(__int64 (__fastcall ***)(CCHTBopomofoIMEData *))v4)(v4);
    if ( v2 < 0 )
      CCHTBopomofoIMEData::`scalar deleting destructor'(v4);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
