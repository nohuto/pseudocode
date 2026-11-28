/*
 * XREFs of ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18000A654
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18000A5A4 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 * Callees:
 *     ??$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x18000A75C (--$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x18000A80C (-AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z.c)
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x18002D808 (-Add@-$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180048C34 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::AddUnmappedIcon(__int64 a1, float *a2, __int64 a3)
{
  float v4; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm7_4
  float v8; // xmm6_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  int v11; // ebx
  IconGridItemWorker *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  IconGridItemWorker *v18; // [rsp+80h] [rbp+20h] BYREF
  int v19; // [rsp+88h] [rbp+28h] BYREF
  int v20; // [rsp+90h] [rbp+30h]

  v20 = a3;
  v4 = *a2;
  v6 = (float)*(int *)(a1 + 40);
  LOBYTE(v20) = 0;
  v7 = a2[1];
  v8 = fminf(v4, v6 - 1.0);
  v9 = (float)*(int *)(a1 + 44);
  *(float *)&v18 = v8;
  v10 = fminf(v7, v9 - 1.0);
  *(float *)&v19 = v10;
  v11 = WorkspaceData::AdjustCollidingIcons(a1, a2, a3, &v18);
  if ( v11 < 0 )
  {
    v16 = 826LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v11,
      (int)&v19);
    return (unsigned int)v11;
  }
  if ( (_BYTE)v20 )
  {
    v8 = *(float *)&v18;
    v10 = *(float *)&v19;
  }
  v18 = 0LL;
  v11 = SimpleList<IconGridItemWorker>::Add(a1 + 80, &v18);
  if ( v11 < 0 )
  {
    v16 = 833LL;
    goto LABEL_9;
  }
  v12 = v18;
  v13 = IconGridItemWorker::CopyFieldsFrom(v18, (const struct IconGridItem *)a2);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v13,
      (int)&v19);
    return v14;
  }
  else
  {
    *((float *)v12 + 4) = v8;
    *((float *)v12 + 5) = v10;
    DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridPosition &>((IconGridItemWorker *)((char *)v12 + 16));
    return 0LL;
  }
}
