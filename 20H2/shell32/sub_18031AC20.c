/*
 * XREFs of sub_18031AC20 @ 0x18031AC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18031B17C @ 0x18031B17C (sub_18031B17C.c)
 *     sub_18031B438 @ 0x18031B438 (sub_18031B438.c)
 */

signed int __fastcall sub_18031AC20(__int64 a1, IUnknown *a2)
{
  HMODULE LibraryW; // rax
  signed int result; // eax
  __int64 v6; // rcx

  if ( *(_QWORD *)(a1 + 96) || (LibraryW = LoadLibraryW(L"msftedit.dll"), (*(_QWORD *)(a1 + 96) = LibraryW) != 0LL) )
  {
    result = sub_18031B17C(a1, a1 + 32);
    if ( result >= 0 )
    {
      if ( *(_DWORD *)(a1 + 20) || (result = sub_18031B438(v6, a2, a1 + 24), result >= 0) )
      {
        IUnknown_Set((IUnknown **)(a1 + 80), a2);
        result = 0;
      }
    }
  }
  else
  {
    result = sub_180036360();
  }
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}
