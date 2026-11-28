/*
 * XREFs of ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047D6D8
 * Callers:
 *     ?s_NotifyWindowProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18047DF00 (-s_NotifyWindowProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x18047D73C (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x18047D81C (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 */

LRESULT __fastcall CMultiComplete::_NotifyWindowProc(
        CMultiComplete *this,
        HWND a2,
        UINT a3,
        struct MCSEARCHRESULTS *a4,
        __int64 a5)
{
  LRESULT result; // rax

  if ( a3 == 1025 )
  {
    LODWORD(result) = CMultiComplete::_OnSearchComplete(this, a4, a5);
    return (int)result;
  }
  if ( a3 == 1024 )
  {
    LODWORD(result) = CMultiComplete::_OnEnumComplete((struct IUnknown *)this, a4, a5);
    return (int)result;
  }
  return DefWindowProcW(a2, a3, (WPARAM)a4, a5);
}
