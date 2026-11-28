/*
 * XREFs of ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x180455204
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804550C4 (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804549C0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18045508C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMultiComplete::_OnSearchComplete(CMultiComplete *this, int **a2, __int64 a3)
{
  int v3; // ebx
  struct _DSA *v6; // rcx
  int *v7; // rcx
  int v8; // eax

  v3 = a3;
  if ( (int)a3 >= 0 && *((_DWORD *)a2 + 2) == *((_DWORD *)this + 26) )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( v6 )
    {
      DSA_Destroy(v6);
      *((_QWORD *)this + 25) = 0LL;
    }
    v7 = *a2;
    v3 = 1;
    *a2 = 0LL;
    *((_QWORD *)this + 25) = v7;
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0((__int64)v7, (__int64)&Properties_MultiComplete_Match_Stop, a3);
      v7 = (int *)*((_QWORD *)this + 25);
    }
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    if ( !v8 )
      goto LABEL_13;
    v3 = CMultiComplete::_EnsurePopup(this);
  }
  if ( v3 )
LABEL_13:
    CMultiComplete::_HidePopup(this);
  return v3 >= 0;
}
