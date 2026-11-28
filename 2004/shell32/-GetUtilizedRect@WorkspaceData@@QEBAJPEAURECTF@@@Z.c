/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x180058BFC
 * Callers:
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800130DC (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800440C8 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1805837F4 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  unsigned __int64 v3; // r8
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm7_4
  float v11; // xmm8_4
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+20h] [rbp-28h]
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  v3 = 0LL;
  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  v4 = 0.0;
  v5 = 0.0;
  v6 = 0.0;
  v7 = 0.0;
  while ( 1 )
  {
    v8 = v5;
    v9 = v4;
    if ( v3 >= *((_QWORD *)this + 11) )
      break;
    v10 = v6;
    v11 = v7;
    v12 = *(_QWORD *)(*((_QWORD *)this + 10) + 8 * v3);
    v5 = *(float *)(v12 + 20);
    v4 = *(float *)(v12 + 16);
    v6 = v4 + 1.0;
    v7 = v5 + 1.0;
    if ( v3 )
    {
      v4 = fminf(v4, v9);
      v5 = fminf(v5, v8);
      v6 = fmaxf(v6, v10);
      v7 = fmaxf(v7, v11);
    }
    ++v3;
    *(float *)a2 = v4;
    *((float *)a2 + 1) = v5;
    *((float *)a2 + 2) = v6;
    *((float *)a2 + 3) = v7;
    if ( v3 >= *((_QWORD *)this + 11) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v14);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v15);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD0,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)0x80070057LL,
    v16);
  return 2147942487LL;
}
