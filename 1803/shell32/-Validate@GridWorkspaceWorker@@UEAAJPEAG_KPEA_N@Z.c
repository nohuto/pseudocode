/*
 * XREFs of ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180003880
 * Callers:
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180005940 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804DADC8 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall GridWorkspaceWorker::Validate(
        GridWorkspaceWorker *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 4) > 0x3E7u || *((_DWORD *)this + 5) > 0x3E7u )
  {
    v7 = FailValidation(L"GridWorkspaceWorker has invalid Grid size", a2, a3, a4);
    if ( v7 < 0 )
    {
      v8 = 27LL;
      goto LABEL_15;
    }
  }
  else
  {
    v4 = *((float *)this + 6);
    if ( v4 < 0.0 || v4 >= 1.0 || (v5 = *((float *)this + 7), v5 < 0.0) || v5 >= 1.0 )
    {
      v7 = FailValidation(L"GridWorkspaceWorker has invalid Gutter size", a2, a3, a4);
      if ( v7 < 0 )
      {
        v8 = 32LL;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (*((_DWORD *)this + 8) & 0xFFFFFFF8) == 0 )
        return 0LL;
      v7 = FailValidation(L"GridWorkspaceWorker has invalid info flags", a2, a3, a4);
      if ( v7 < 0 )
      {
        v8 = 37LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (const char *)(unsigned int)v7,
          v9);
      }
    }
  }
  return (unsigned int)v7;
}
