/*
 * XREFs of sub_1800888D8 @ 0x1800888D8
 * Callers:
 *     sub_180072E60 @ 0x180072E60 (sub_180072E60.c)
 *     sub_180076338 @ 0x180076338 (sub_180076338.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800888D8(__int64 a1)
{
  HRESULT result; // eax

  if ( *(_DWORD *)(a1 + 1256) )
  {
    *(_DWORD *)(a1 + 1256) = 0;
    return sub_18005FA84((IUnknown *)a1, (__int64)L"CountDone", 0, 1u);
  }
  return result;
}
