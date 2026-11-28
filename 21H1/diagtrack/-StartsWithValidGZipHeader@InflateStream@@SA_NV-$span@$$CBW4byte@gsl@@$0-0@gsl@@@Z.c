/*
 * XREFs of ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D464C
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18002AA70 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D46AC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 * Callees:
 *     <none>
 */

bool __fastcall InflateStream::StartsWithValidGZipHeader(_QWORD *a1)
{
  __int64 v1; // rdx
  int v2; // eax
  bool result; // al

  result = 0;
  if ( *a1 >= 0xAuLL )
  {
    v1 = a1[1];
    if ( *(_BYTE *)v1 == 31 && *(_BYTE *)(v1 + 1) == 0x8B && *(_BYTE *)(v1 + 2) == 8 && !*(_BYTE *)(v1 + 3) )
    {
      v2 = *(unsigned __int8 *)(v1 + 4);
      if ( !(v2 | ((*(unsigned __int8 *)(v1 + 5) | (*(unsigned __int16 *)(v1 + 6) << 8)) << 8))
        && ((*(_BYTE *)(v1 + 8) - 4) & 0xFB) == 0
        && *(_BYTE *)(v1 + 9) == (_BYTE)v2 )
      {
        return 1;
      }
    }
  }
  return result;
}
