/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x18027D500
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18027E3EC (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18027E86C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
        __int64 ***a1,
        unsigned int *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 *v4; // rdi
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = *a2;
  v4 = **a1;
  v5 = *v4;
  if ( *(_QWORD *)(*v4 + 144) )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(*(DirectUI::TouchScrollViewer **)(*(_QWORD *)(v5 + 136) + 8 * v2), v3, 1);
      v5 = *v4;
      ++v2;
    }
    while ( v2 < *(_QWORD *)(*v4 + 144) );
  }
  return 1LL;
}
