/*
 * XREFs of ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1800AE658
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800ADA20 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18026F480 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(
        __int64 a1,
        __int64 a2,
        int a3,
        const RECT *a4,
        int a5,
        RECT *lprcSrc,
        RECT *a7)
{
  tagRECT *v8; // rcx
  tagRECT *v9; // rcx
  tagRECT *v10; // rcx

  *(_DWORD *)(a1 + 8) = a5;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 12) = a3;
  v8 = (tagRECT *)(a1 + 16);
  if ( a4 )
    CopyRect(v8, a4);
  else
    SetRectEmpty(v8);
  v9 = (tagRECT *)(a1 + 32);
  if ( lprcSrc )
    CopyRect(v9, lprcSrc);
  else
    SetRectEmpty(v9);
  v10 = (tagRECT *)(a1 + 48);
  if ( a7 )
    CopyRect(v10, a7);
  else
    SetRectEmpty(v10);
  return a1;
}
