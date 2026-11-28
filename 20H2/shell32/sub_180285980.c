/*
 * XREFs of sub_180285980 @ 0x180285980
 * Callers:
 *     sub_1802848AC @ 0x1802848AC (sub_1802848AC.c)
 * Callees:
 *     sub_1802859EC @ 0x1802859EC (sub_1802859EC.c)
 */

bool __fastcall sub_180285980(__int64 a1, WCHAR *a2)
{
  DWORD FileAttributesW; // eax
  bool result; // al

  result = 0;
  if ( (unsigned __int8)sub_1802859EC(a1, L"location", a2, 260LL) )
  {
    if ( !PathCchAppend(a2, 0x104uLL, L"msedge.exe") )
    {
      FileAttributesW = GetFileAttributesW(a2);
      if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
        return 1;
    }
  }
  return result;
}
