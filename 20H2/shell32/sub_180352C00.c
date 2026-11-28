/*
 * XREFs of sub_180352C00 @ 0x180352C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 */

__int64 __fastcall sub_180352C00(__int64 a1, const void *a2, const WCHAR *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( SetVolumeLabelW((LPCWSTR)a2, a3) )
    SHChangeNotify(0x20000, 5u, a2, a2);
  else
    return (unsigned int)sub_180036360();
  return v4;
}
