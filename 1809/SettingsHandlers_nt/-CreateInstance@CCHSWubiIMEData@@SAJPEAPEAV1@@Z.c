/*
 * XREFs of ?CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z @ 0x1801641A8
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x1801424D0 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCHSWubiIMEData::CreateInstance(struct CCHSWubiIMEData **a1)
{
  int v2; // edi
  struct CCHSWubiIMEData *v3; // rax
  struct CCHSWubiIMEData *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (struct CCHSWubiIMEData *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 6) = 16;
    *((_QWORD *)v3 + 1) = L"{6a498709-e00b-4c45-a018-8f9e4081ae40}";
    *((_QWORD *)v3 + 2) = L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\2";
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_QWORD *)v3 + 9) = 0LL;
    *((_DWORD *)v3 + 23) = 0;
    *((_DWORD *)v3 + 24) = 0;
    *(_QWORD *)v3 = &CCHSWubiIMEData::`vftable';
    *((_BYTE *)v3 + 81) = 0;
    *((_DWORD *)v3 + 22) = 65793;
    *((_QWORD *)v3 + 26) = 0LL;
    *((_QWORD *)v3 + 27) = 0LL;
    *((_QWORD *)v3 + 28) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(struct CCHSWubiIMEData *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v2 < 0 )
      (**(void (__fastcall ***)(struct CCHSWubiIMEData *, __int64))v4)(v4, 1LL);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
