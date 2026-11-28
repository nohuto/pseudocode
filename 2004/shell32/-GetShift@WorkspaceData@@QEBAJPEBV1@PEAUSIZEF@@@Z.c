/*
 * XREFs of ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1805837F4
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180585AB4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x180058BFC (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall WorkspaceData::GetShift(WorkspaceData *this, const struct WorkspaceData *a2, struct SIZEF *a3)
{
  int UtilizedRect; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  float v8; // xmm0_4
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  float v10; // [rsp+28h] [rbp-20h]
  float v11; // [rsp+2Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  UtilizedRect = WorkspaceData::GetUtilizedRect(this, (struct RECTF *)v9);
  v6 = UtilizedRect;
  if ( UtilizedRect >= 0 )
  {
    result = 0LL;
    v8 = (float)*((int *)a2 + 11) + *((float *)a2 + 13);
    *(float *)a3 = fmaxf(v10 - (float)((float)*((int *)a2 + 10) + *((float *)a2 + 12)), 0.0);
    *((float *)a3 + 1) = fmaxf(v11 - v8, 0.0);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)UtilizedRect);
    return v6;
  }
  return result;
}
