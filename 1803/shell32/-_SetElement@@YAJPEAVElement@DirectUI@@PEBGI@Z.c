/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x18038F1CC
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18038E4C8 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18038EF8C (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180022C44 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x18038F148 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall _SetElement(struct DirectUI::Element *a1, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF

  v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, a3, (__int64)&hMem);
  if ( v5 >= 0 )
  {
    v5 = _SetElement(a1, a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
