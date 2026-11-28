/*
 * XREFs of sub_180035660 @ 0x180035660
 * Callers:
 *     sub_18003595C @ 0x18003595C (sub_18003595C.c)
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180035660(__int64 a1, int a2)
{
  HRESULT v3; // edi

  *(_DWORD *)(a1 + 24) = a2;
  v3 = CoRegisterInitializeSpy((IInitializeSpy *)a1, (ULARGE_INTEGER *)(a1 + 16));
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 40) = 1;
    if ( !ModuleName )
      GetModuleHandleExW(4u, (LPCWSTR)&ModuleName, &ModuleName);
  }
  return (unsigned int)v3;
}
