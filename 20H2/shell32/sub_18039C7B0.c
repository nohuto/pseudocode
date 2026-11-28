/*
 * XREFs of sub_18039C7B0 @ 0x18039C7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039D05C @ 0x18039D05C (sub_18039D05C.c)
 */

__int64 __fastcall sub_18039C7B0(LPVOID a1)
{
  HRESULT v1; // ebx

  v1 = CoInitializeEx(0LL, 4u);
  if ( v1 >= 0 )
  {
    v1 = sub_18039D05C();
    CoUninitialize();
  }
  return (unsigned int)v1;
}
