/*
 * XREFs of ?IsEmpty@?$CSimpleStringT@G$0A@@ATL@@QEBA_NXZ @ 0x1801F6328
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F7C88 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall ATL::CSimpleStringT<unsigned short,0>::IsEmpty(_QWORD *a1)
{
  return *(_DWORD *)(*a1 - 16LL) == 0;
}
