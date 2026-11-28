/*
 * XREFs of ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029B8AC
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029BDD0 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029BEA0 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(__int64 a1, __int64 a2, int a3, const RECT *a4, int a5)
{
  tagRECT *v6; // rcx

  *(_DWORD *)(a1 + 8) = a5;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 12) = a3;
  v6 = (tagRECT *)(a1 + 16);
  if ( a4 )
    CopyRect(v6, a4);
  else
    SetRectEmpty(v6);
  return a1;
}
