/*
 * XREFs of ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QAE@XZ @ 0x69A970B0
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(CSimpleTaskItem **this)
{
  CSimpleTaskItem *v1; // ecx
  signed __int32 result; // eax

  v1 = *this;
  if ( v1 )
    return CSimpleTaskItem::Release(v1);
  return result;
}
