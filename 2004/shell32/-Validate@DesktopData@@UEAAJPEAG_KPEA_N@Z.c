/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x18009E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1800228B0 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180583594 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  const struct DesktopData *v6; // rdx
  __int64 v9; // r14
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // r15d
  DesktopDictionary *v14; // rcx
  int IsDesktopLinkTarget; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // ebx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v25; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v6 = (const struct DesktopData *)*((_QWORD *)this + 12);
  if ( !*((_QWORD *)this + 3) )
  {
    if ( !v6 && !*((_QWORD *)this + 9) )
      goto LABEL_4;
    v21 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 131LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v21,
      v23);
    return (unsigned int)v21;
  }
  if ( !v6 )
  {
    v21 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 135LL;
    goto LABEL_25;
  }
  if ( !*((_QWORD *)this + 9) )
  {
    v21 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 139LL;
    goto LABEL_25;
  }
  if ( v6 != this )
  {
    v14 = (DesktopDictionary *)*((_QWORD *)this + 2);
    v25 = 0;
    IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v14, v6, &v25);
    v16 = IsDesktopLinkTarget;
    if ( IsDesktopLinkTarget < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IsDesktopLinkTarget,
        v23);
      return v16;
    }
    if ( !v25 )
    {
      v21 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, a3, a4);
      if ( v21 >= 0 )
        return (unsigned int)v21;
      v22 = 150LL;
      goto LABEL_25;
    }
    v17 = *((_QWORD *)this + 12);
    v18 = v17 ? *(_DWORD *)(v17 + 48) : 0;
    if ( *((int *)this + 12) > 0 )
    {
      v19 = 0LL;
      v20 = (_DWORD *)*((_QWORD *)this + 9);
      while ( *v20 < v18 || *v20 == -1 )
      {
        ++v19;
        ++v20;
        if ( v19 >= *((int *)this + 12) )
          goto LABEL_4;
      }
      v21 = FailValidation(
              L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
              a2,
              a3,
              a4);
      if ( v21 >= 0 )
        return (unsigned int)v21;
      v22 = 165LL;
      goto LABEL_25;
    }
  }
LABEL_4:
  if ( *((_QWORD *)this + 6) > 0x10uLL )
  {
    v21 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 172LL;
    goto LABEL_25;
  }
  v9 = 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD **)(*((_QWORD *)this + 5) + 8 * v9);
    v10[2] = *((_QWORD *)this + 2);
    v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v10 + 16LL))(
            v10,
            a2,
            a3,
            a4);
    v12 = v11;
    if ( v11 < 0 )
      break;
    if ( *a4 && (unsigned __int64)++v9 < *((_QWORD *)this + 6) )
      continue;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB6,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11,
    v23);
  return v12;
}
