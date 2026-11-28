/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180044090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180557920 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x180557980 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  const struct DesktopData *v6; // rdx
  __int64 v9; // r14
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // r15d
  int v14; // ebx
  __int64 v15; // rdx
  DesktopDictionary *v16; // rcx
  int IsDesktopLinkTarget; // eax
  unsigned int v18; // r14d
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rcx
  _DWORD *v22; // rax
  int v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v25; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v6 = (const struct DesktopData *)*((_QWORD *)this + 12);
  if ( !*((_QWORD *)this + 3) )
  {
    if ( !v6 && !*((_QWORD *)this + 9) )
      goto LABEL_4;
    v14 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
    if ( v14 >= 0 )
      return (unsigned int)v14;
    v15 = 131LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v14,
      v23);
    return (unsigned int)v14;
  }
  if ( !v6 )
  {
    v14 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
    if ( v14 >= 0 )
      return (unsigned int)v14;
    v15 = 135LL;
    goto LABEL_12;
  }
  if ( !*((_QWORD *)this + 9) )
  {
    v14 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
    if ( v14 >= 0 )
      return (unsigned int)v14;
    v15 = 139LL;
    goto LABEL_12;
  }
  if ( v6 != this )
  {
    v16 = (DesktopDictionary *)*((_QWORD *)this + 2);
    v25 = 0;
    IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v16, v6, &v25);
    v18 = IsDesktopLinkTarget;
    if ( IsDesktopLinkTarget < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IsDesktopLinkTarget,
        v23);
      return v18;
    }
    if ( !v25 )
    {
      v14 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, a3, a4);
      if ( v14 >= 0 )
        return (unsigned int)v14;
      v15 = 150LL;
      goto LABEL_12;
    }
    v19 = *((_QWORD *)this + 12);
    v20 = v19 ? *(_DWORD *)(v19 + 48) : 0;
    if ( *((int *)this + 12) > 0 )
    {
      v21 = 0LL;
      v22 = (_DWORD *)*((_QWORD *)this + 9);
      while ( *v22 == -1 || *v22 < v20 )
      {
        ++v21;
        ++v22;
        if ( v21 >= *((int *)this + 12) )
          goto LABEL_4;
      }
      v14 = FailValidation(
              L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
              a2,
              a3,
              a4);
      if ( v14 >= 0 )
        return (unsigned int)v14;
      v15 = 165LL;
      goto LABEL_12;
    }
  }
LABEL_4:
  if ( *((_QWORD *)this + 6) > 0x10uLL )
  {
    v14 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    if ( v14 >= 0 )
      return (unsigned int)v14;
    v15 = 172LL;
    goto LABEL_12;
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
