/*
 * XREFs of ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x18008E330
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18008E390 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::UIActivateVF(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 112) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 180) = a2;
    *(_DWORD *)(a1 + 184) = 1;
    if ( *(_DWORD *)(a1 + 140) )
    {
      if ( *(_DWORD *)(a1 + 288) )
        return CDUIViewFrame::_PerformPendingActivate(a1 - 16, a3);
    }
  }
  return result;
}
