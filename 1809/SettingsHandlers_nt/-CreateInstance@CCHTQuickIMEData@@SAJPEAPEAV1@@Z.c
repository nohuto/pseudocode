/*
 * XREFs of ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x1801643E0
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x18014259C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCHTQuickIMEData::CreateInstance(struct CCHTQuickIMEData **a1)
{
  int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x20uLL);
    v4[5] = 0;
    *(_QWORD *)v4 = &CCHTQuickIMEData::`vftable';
    *((_WORD *)v4 + 14) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = (**(__int64 (__fastcall ***)(void *))v4)(v4);
    if ( v2 < 0 )
    {
      *(_QWORD *)v4 = &CCHTIMEDataBase::`vftable';
      operator delete(v4);
    }
    else
    {
      *a1 = (struct CCHTQuickIMEData *)v4;
    }
  }
  return (unsigned int)v2;
}
