/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x1800060B0
 * Callers:
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180005940 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?FindIndex@IconNameTable@@QEBAFPEBG@Z @ 0x18000626C (-FindIndex@IconNameTable@@QEBAFPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804DADC8 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconGridItemWorker::Validate(
        IconGridItemWorker *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  const unsigned __int16 *v6; // rdx
  __int64 v9; // rcx
  float v10; // xmm1_4
  float v11; // xmm1_4
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (const unsigned __int16 *)*((_QWORD *)this + 4);
  if ( !v6 )
  {
    v13 = FailValidation(L"IconGridItemWorker has null name", a2, a3, a4);
    if ( v13 >= 0 )
      return (unsigned int)v13;
    v14 = 48LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v13,
      v15);
    return (unsigned int)v13;
  }
  v9 = *((_QWORD *)this + 5);
  if ( *(_BYTE *)(v9 + 33) && IconNameTable::FindIndex((IconNameTable *)(v9 + 16), v6) == -1 )
  {
    v13 = FailValidation(L"IconGridItemWorker has an icon not found in the icon name table", a2, a3, a4);
    if ( v13 >= 0 )
      return (unsigned int)v13;
    v14 = 57LL;
    goto LABEL_18;
  }
  if ( *((_DWORD *)this + 6) >= 0x10u )
  {
    v13 = FailValidation(L"IconGridItemWorker has a monitor index that's too large", a2, a3, a4);
    if ( v13 >= 0 )
      return (unsigned int)v13;
    v14 = 63LL;
    goto LABEL_18;
  }
  v10 = *((float *)this + 4);
  if ( v10 >= -1.0 && v10 <= 1000.0 )
  {
    v11 = *((float *)this + 5);
    if ( v11 >= -1.0 && v11 <= 1000.0 )
      return 0LL;
  }
  v13 = FailValidation(L"GridWorkspaceWorker has invalid icon location", a2, a3, a4);
  if ( v13 < 0 )
  {
    v14 = 68LL;
    goto LABEL_18;
  }
  return (unsigned int)v13;
}
