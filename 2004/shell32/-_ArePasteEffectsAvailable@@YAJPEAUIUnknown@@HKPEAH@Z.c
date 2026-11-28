/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x1800263EC
 * Callers:
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180025510 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180025530 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x180009264 (Def_ArePasteEffectsAvailable.c)
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x180026300 (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(struct IUnknown *a1, int a2, int a3, int *a4)
{
  int v8; // ebx
  int DropTargetFromUnknown; // edi
  struct IDropTarget *v11; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  v8 = 0;
  v11 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(a1, &v11);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        CCritSecDelayInitBase::Enter(&g_csArePasteEffectsAvailable);
        LOBYTE(v8) = !Def_ArePasteEffectsAvailable(v11, a3, a1, 0LL);
        *a4 = v8;
        LeaveCriticalSection(&g_csArePasteEffectsAvailable);
        OleUninitialize();
      }
    }
    else
    {
      DropTargetFromUnknown = -2147483638;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return (unsigned int)DropTargetFromUnknown;
}
