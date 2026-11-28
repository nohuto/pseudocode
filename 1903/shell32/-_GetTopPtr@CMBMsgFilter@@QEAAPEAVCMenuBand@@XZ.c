/*
 * XREFs of ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x180095C44
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180095BD8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18050FA70 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x1805109B8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180511130 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180511B80 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x1805124E4 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     <none>
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetTopPtr(CMBMsgFilter *this)
{
  __int64 v1; // rdx
  struct CMenuBand *result; // rax

  v1 = *((int *)this + 4);
  result = 0LL;
  if ( (int)v1 > 0 )
  {
    _mm_lfence();
    result = *(struct CMenuBand **)(*((_QWORD *)this + 3) + 48 * v1 - 48);
    if ( result )
      ++*((_DWORD *)result + 16);
  }
  return result;
}
