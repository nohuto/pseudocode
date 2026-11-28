/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803F3338
 * Callers:
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1803F3418 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180112268 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801122D0 (_Init_thread_header.c)
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  int *v3; // rbx

  if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                         + (unsigned int)tls_index)
                                                                       + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA == -1 )
    {
      `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
      qword_1806DBA28 = (__int64)L"network";
      qword_1806DBA30 = (__int64)L"app";
      Init_thread_footer(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    }
  }
  v2 = 0;
  v3 = (int *)&`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v3, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA )
      return v2;
  }
  return 1;
}
