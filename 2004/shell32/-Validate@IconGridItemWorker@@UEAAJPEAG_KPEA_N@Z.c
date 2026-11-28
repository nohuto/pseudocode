/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180059870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180583594 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconGridItemWorker::Validate(
        IconGridItemWorker *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  const WCHAR *v4; // r12
  __int16 v5; // di
  __int64 v10; // rsi
  int v11; // r13d
  float v12; // xmm1_4
  float v13; // xmm1_4
  int v15; // ebx
  __int64 v16; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (const WCHAR *)*((_QWORD *)this + 4);
  v5 = 0;
  if ( !v4 )
  {
    v15 = FailValidation(L"IconGridItemWorker has null name", a2, a3, a4);
    if ( v15 >= 0 )
      return (unsigned int)v15;
    v16 = 45LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v15,
      bIgnoreCase);
    return (unsigned int)v15;
  }
  v10 = *((_QWORD *)this + 6);
  if ( *(_BYTE *)(v10 + 33) )
  {
    v11 = *((_DWORD *)this + 10);
    if ( *(__int16 *)(v10 + 40) <= 0 )
    {
LABEL_7:
      v5 = -1;
    }
    else
    {
      while ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4LL * v5) != v11
           || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v10 + 48) + 8LL * v5), -1, v4, -1, 1) != 2 )
      {
        if ( ++v5 >= *(__int16 *)(v10 + 40) )
          goto LABEL_7;
      }
    }
    if ( v5 == -1 )
    {
      v15 = FailValidation(L"IconGridItemWorker has an icon not found in the icon name table", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 54LL;
      goto LABEL_23;
    }
  }
  if ( *((_DWORD *)this + 6) >= 0x10u )
  {
    v15 = FailValidation(L"IconGridItemWorker has a monitor index that's too large", a2, a3, a4);
    if ( v15 >= 0 )
      return (unsigned int)v15;
    v16 = 60LL;
    goto LABEL_23;
  }
  v12 = *((float *)this + 4);
  if ( v12 >= -1.0 && v12 <= 1000.0 )
  {
    v13 = *((float *)this + 5);
    if ( v13 >= -1.0 && v13 <= 1000.0 )
      return 0LL;
  }
  v15 = FailValidation(L"GridWorkspaceWorker has invalid icon location", a2, a3, a4);
  if ( v15 < 0 )
  {
    v16 = 65LL;
    goto LABEL_23;
  }
  return (unsigned int)v15;
}
