/*
 * XREFs of sub_180028B48 @ 0x180028B48
 * Callers:
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1801CAA1C @ 0x1801CAA1C (sub_1801CAA1C.c)
 */

HRESULT __fastcall sub_180028B48(__int64 a1, const IID *a2, IUnknown *a3, int a4)
{
  DWORD CurrentThreadId; // eax
  __int64 v9; // rdx

  CurrentThreadId = GetCurrentThreadId();
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 40) = CurrentThreadId;
  if ( a4 == 2 )
    return sub_1801CAA1C(a1 + 32, v9, a2, a3);
  sub_18001DEC0((__int64 *)(a1 + 16));
  return CoMarshalInterThreadInterfaceInStream(a2, a3, (LPSTREAM *)(a1 + 16));
}
