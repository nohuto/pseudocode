/*
 * XREFs of ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x180456AF8
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180456A94 (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x1804553F0 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18045601C (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x180456A5C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMultiComplete::_OnEnumComplete(struct IUnknown *this, struct IUnknownVtbl **a2, int a3)
{
  int started; // edi
  struct IUnknown *v6; // r14
  struct IUnknownVtbl *v7; // rax
  struct IUnknownVtbl *v8; // rax
  struct IUnknownVtbl *lpVtbl; // rbx

  started = a3;
  if ( *((_DWORD *)a2 + 4) == LODWORD(this[17].lpVtbl) )
  {
    HIDWORD(this[27].lpVtbl) = (unsigned int)a3 >> 31;
    if ( a3 >= 0 )
    {
      v6 = this + 22;
      MCENUMRESULTS::Destroy((MCENUMRESULTS *)&this[22]);
      v7 = *a2;
      *a2 = 0LL;
      started = 0;
      v6->lpVtbl = v7;
      v8 = a2[1];
      a2[1] = 0LL;
      v6[1].lpVtbl = v8;
      LODWORD(v6[2].lpVtbl) = *((_DWORD *)a2 + 4);
      LODWORD(this[27].lpVtbl) = 1;
      HIDWORD(this[20].lpVtbl) = 0;
      if ( LODWORD(this[20].lpVtbl) )
      {
        lpVtbl = this[19].lpVtbl;
        LODWORD(this[20].lpVtbl) = 0;
        this[19].lpVtbl = 0LL;
        started = CMCJobManager::StartSearch(
                    (CMCJobManager *)&this[11],
                    this,
                    (const struct MCENUMRESULTS *)v6,
                    (const unsigned __int16 *)lpVtbl);
        CoTaskMemFree(lpVtbl);
      }
    }
  }
  if ( started )
    CMultiComplete::_HidePopup((CMultiComplete *)this);
  return started >= 0;
}
