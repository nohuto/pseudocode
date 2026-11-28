/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180065100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1805543B0 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconGridItemWorker::Validate(
        IconGridItemWorker *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  const WCHAR *v4; // r12
  __int64 v9; // rsi
  __int16 v10; // bx
  float v11; // xmm1_4
  float v12; // xmm1_4
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (const WCHAR *)*((_QWORD *)this + 4);
  if ( !v4 )
  {
    v14 = FailValidation(L"IconGridItemWorker has null name", a2, a3, a4);
    if ( v14 >= 0 )
      return (unsigned int)v14;
    v15 = 48LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v14,
      v16);
    return (unsigned int)v14;
  }
  v9 = *((_QWORD *)this + 5);
  if ( *(_BYTE *)(v9 + 33) )
  {
    v10 = 0;
    if ( *(__int16 *)(v9 + 40) <= 0 )
    {
LABEL_6:
      v10 = -1;
    }
    else
    {
      while ( lstrcmpW(v4, *(LPCWSTR *)(*(_QWORD *)(v9 + 48) + 8LL * v10)) )
      {
        if ( ++v10 >= *(__int16 *)(v9 + 40) )
          goto LABEL_6;
      }
    }
    if ( v10 == -1 )
    {
      v14 = FailValidation(L"IconGridItemWorker has an icon not found in the icon name table", a2, a3, a4);
      if ( v14 >= 0 )
        return (unsigned int)v14;
      v15 = 57LL;
      goto LABEL_22;
    }
  }
  if ( *((_DWORD *)this + 6) >= 0x10u )
  {
    v14 = FailValidation(L"IconGridItemWorker has a monitor index that's too large", a2, a3, a4);
    if ( v14 >= 0 )
      return (unsigned int)v14;
    v15 = 63LL;
    goto LABEL_22;
  }
  v11 = *((float *)this + 4);
  if ( v11 >= -1.0 && v11 <= 1000.0 )
  {
    v12 = *((float *)this + 5);
    if ( v12 >= -1.0 && v12 <= 1000.0 )
      return 0LL;
  }
  v14 = FailValidation(L"GridWorkspaceWorker has invalid icon location", a2, a3, a4);
  if ( v14 < 0 )
  {
    v15 = 68LL;
    goto LABEL_22;
  }
  return (unsigned int)v14;
}
