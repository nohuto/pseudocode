/*
 * XREFs of sub_1800BA5CC @ 0x1800BA5CC
 * Callers:
 *     sub_1800BA530 @ 0x1800BA530 (sub_1800BA530.c)
 *     sub_1804E5190 @ 0x1804E5190 (sub_1804E5190.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1800BA5CC(UINT *a1)
{
  signed int v1; // ebx
  UINT v2; // eax

  *a1 = 0;
  v1 = 0;
  v2 = dword_1806D74E8;
  if ( !dword_1806D74E8 )
  {
    v2 = RegisterWindowMessageW(L"ForwardMessage");
    dword_1806D74E8 = v2;
    if ( !v2 )
    {
      v1 = sub_180036360();
      if ( v1 < 0 )
        return (unsigned int)v1;
      v2 = dword_1806D74E8;
    }
  }
  *a1 = v2;
  return (unsigned int)v1;
}
