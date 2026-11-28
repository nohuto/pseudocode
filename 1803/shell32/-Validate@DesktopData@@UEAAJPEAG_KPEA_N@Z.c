/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180004F70
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180003390 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180005940 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804DADC8 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1804DAE24 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  __int64 v6; // rdx
  const struct DesktopData *v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  int PtrAt; // r14d
  WorkspaceData *v13; // rcx
  int (*v14)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v15; // eax
  int v17; // ebx
  __int64 v18; // rdx
  DesktopDictionary *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // rcx
  _DWORD *v24; // rax
  int v25; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  WorkspaceData *v27; // [rsp+60h] [rbp+8h] BYREF

  *a4 = 1;
  v6 = *((_QWORD *)this + 12);
  if ( *((_QWORD *)this + 3) )
  {
    if ( !v6 )
    {
      v17 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
      if ( v17 >= 0 )
        return (unsigned int)v17;
      v18 = 135LL;
      goto LABEL_17;
    }
    if ( !*((_QWORD *)this + 9) )
    {
      v17 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
      if ( v17 >= 0 )
        return (unsigned int)v17;
      v18 = 139LL;
      goto LABEL_17;
    }
  }
  else if ( v6 || *((_QWORD *)this + 9) )
  {
    v17 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
    if ( v17 < 0 )
    {
      v18 = 131LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17,
        v25);
    }
    return (unsigned int)v17;
  }
  if ( !DesktopData::IsLinked((DesktopData **)this) )
  {
LABEL_5:
    if ( *((_QWORD *)this + 6) <= 0x10uLL )
    {
      v11 = 0LL;
      if ( !*((_QWORD *)this + 6) )
        return 0LL;
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v11, &v27);
        if ( PtrAt < 0 )
        {
          v20 = 179LL;
          goto LABEL_28;
        }
        v13 = v27;
        *((_QWORD *)v27 + 2) = *((_QWORD *)this + 2);
        v14 = *(int (**)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v13 + 16LL);
        v15 = v14 == WorkspaceData::Validate
            ? WorkspaceData::Validate(v13, a2, a3, a4)
            : ((__int64 (__fastcall *)(WorkspaceData *, unsigned __int16 *, unsigned __int64, bool *))v14)(
                v13,
                a2,
                a3,
                a4);
        PtrAt = v15;
        if ( v15 < 0 )
          break;
        if ( *a4 && ++v11 < *((_QWORD *)this + 6) )
          continue;
        return 0LL;
      }
      v20 = 182LL;
      goto LABEL_28;
    }
    v17 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    if ( v17 < 0 )
    {
      v18 = 172LL;
      goto LABEL_17;
    }
    return (unsigned int)v17;
  }
  v19 = *(DesktopDictionary **)(v10 + 16);
  LOBYTE(v27) = 0;
  PtrAt = DesktopDictionary::IsDesktopLinkTarget(v19, v9, (bool *)&v27);
  if ( PtrAt >= 0 )
  {
    if ( !(_BYTE)v27 )
    {
      v17 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, a3, a4);
      if ( v17 >= 0 )
        return (unsigned int)v17;
      v18 = 150LL;
      goto LABEL_17;
    }
    v21 = *((_QWORD *)this + 12);
    if ( v21 )
      v22 = *(_DWORD *)(v21 + 48);
    else
      v22 = 0;
    if ( *((int *)this + 12) > 0 )
    {
      v23 = 0LL;
      v24 = (_DWORD *)*((_QWORD *)this + 9);
      while ( *v24 == -1 || *v24 < v22 )
      {
        ++v23;
        ++v24;
        if ( v23 >= *((int *)this + 12) )
          goto LABEL_5;
      }
      v17 = FailValidation(
              L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
              a2,
              a3,
              a4);
      if ( v17 >= 0 )
        return (unsigned int)v17;
      v18 = 165LL;
      goto LABEL_17;
    }
    goto LABEL_5;
  }
  v20 = 147LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt,
    v25);
  return (unsigned int)PtrAt;
}
