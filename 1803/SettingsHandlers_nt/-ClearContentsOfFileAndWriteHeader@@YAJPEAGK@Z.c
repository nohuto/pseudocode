/*
 * XREFs of ?ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z @ 0x18004BFAC
 * Callers:
 *     ?DeleteSpellerFile@@YAJXZ @ 0x18004C018 (-DeleteSpellerFile@@YAJXZ.c)
 * Callees:
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x18004C620 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 */

__int64 __fastcall ClearContentsOfFileAndWriteHeader(const WCHAR *a1, unsigned __int16 a2)
{
  char *FileW; // rax
  void *v4; // rdi
  unsigned int v5; // ebx

  FileW = (char *)CreateFileW(a1, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
  v4 = FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    return 2147500037LL;
  v5 = WriteHeaderToFile(FileW, a2);
  CloseHandle(v4);
  return v5;
}
