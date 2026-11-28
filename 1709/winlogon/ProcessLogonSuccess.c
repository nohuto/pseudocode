/*
 * XREFs of ProcessLogonSuccess @ 0x14006B52C
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400695FC (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x14007003C (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140070FD4 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonSuccess(CFveAutoPtr *a1, void *a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  CSession *v6; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v3 = CFveAutoPtr::ClearAllFailedCounts(a1);
    v4 = v3;
    if ( v3
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids,
        v3);
    }
    return v4;
  }
  v5 = CFveAutoPtr::SetFailedCountForSID(a1, a2, 0, &v8);
  v4 = v5;
  if ( !v5 )
    goto LABEL_12;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids, v5);
LABEL_12:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v8 && v6 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 3u )
    WPP_SF_(*((_QWORD *)v6 + 2), 0x34u, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids);
  return v4;
}
