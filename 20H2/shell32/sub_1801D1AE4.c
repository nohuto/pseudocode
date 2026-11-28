/*
 * XREFs of sub_1801D1AE4 @ 0x1801D1AE4
 * Callers:
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801D1AE4(const WCHAR *a1, WCHAR *a2)
{
  const WCHAR *FileNameW; // rax
  int result; // eax

  FileNameW = PathFindFileNameW(a1);
  result = PathCchCombine(
             a2,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             FileNameW);
  if ( result >= 0 )
    return PathCchAppend(a2, 0x104uLL, L"Current Media");
  return result;
}
