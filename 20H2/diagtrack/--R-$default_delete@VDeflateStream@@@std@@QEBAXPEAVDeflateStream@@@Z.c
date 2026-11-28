/*
 * XREFs of ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x18001B1DC
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18001A86C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0FB8 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x180146F40 (--1-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1DeflateStream@@QEAA@XZ @ 0x180142744 (--1DeflateStream@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<DeflateStream>::operator()(__int64 a1, DeflateStream *a2)
{
  if ( a2 )
  {
    DeflateStream::~DeflateStream(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x78);
  }
}
