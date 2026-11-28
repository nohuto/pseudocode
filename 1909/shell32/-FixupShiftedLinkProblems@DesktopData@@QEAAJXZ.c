/*
 * XREFs of ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1805583CC
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18007D37C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007AB34 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18007BED8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18007E360 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18007EA4C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18007F4B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18007F6A4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18007F6B8 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18007F790 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180082CEC (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1805592C4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::FixupShiftedLinkProblems(DesktopData **this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  int PtrAt; // eax
  unsigned int v5; // esi
  int IconCount; // eax
  unsigned int v8; // ebx
  bool v9; // r9
  char *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r9
  int Icons; // eax
  struct IconGridItem *v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // r15
  char *v17; // r13
  int v18; // eax
  unsigned __int64 v19[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+38h] [rbp-18h]
  struct IconGridItem *v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !DesktopData::IsLinked(this) )
    return 0LL;
  v3 = 0LL;
  if ( !*(_QWORD *)(v2 + 48) )
    return 0LL;
  while ( 1 )
  {
    v19[0] = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(this + 5, v3, v19);
    v5 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D4,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt);
      return v5;
    }
    if ( *(_DWORD *)(v19[0] + 72) || *(_DWORD *)(v19[0] + 76) )
      break;
    if ( ++v3 >= (unsigned __int64)this[6] )
      return 0LL;
  }
  v19[0] = 0LL;
  IconCount = DesktopData::GetIconCount((DesktopData *)this, v19);
  v8 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v8;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v22, v19[0]);
  v10 = (char *)v22;
  if ( !v22 )
  {
    v5 = -2147024882;
    v11 = 483LL;
    v12 = 2147942414LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v12);
    goto LABEL_23;
  }
  Icons = DesktopData::GetIcons((DesktopData *)this, v22, v19[0], v9);
  v5 = Icons;
  if ( Icons < 0 )
  {
    v11 = 484LL;
LABEL_32:
    v12 = (unsigned int)Icons;
    goto LABEL_33;
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v22 = 0LL;
  if ( v19[0] )
  {
    v17 = v10;
    while ( 1 )
    {
      if ( !v14 || *((_DWORD *)v17 + 2) != v15 )
      {
        Icons = SimpleList<IconGridItemWorker>::GetPtrAt(this + 5, v16, &v22);
        v5 = Icons;
        if ( Icons < 0 )
        {
          v11 = 495LL;
          goto LABEL_32;
        }
        v14 = v22;
      }
      v18 = *((_DWORD *)v17 + 2);
      v20 = *(_QWORD *)v17;
      v21 = v18;
      if ( !WorkspaceData::IconIsOnScreen((__int64)v14, (float *)&v20) )
        break;
      ++v16;
      v17 += 24;
      if ( v16 >= v19[0] )
        goto LABEL_22;
    }
    *((_DWORD *)v14 + 18) = 0;
    *((_DWORD *)v14 + 19) = 0;
    Icons = DesktopData::UnLink((DesktopData *)this);
    v5 = Icons;
    if ( Icons < 0 )
    {
      v11 = 503LL;
      goto LABEL_32;
    }
    LODWORD(v22) = 0;
    Icons = DesktopData::SetIcons((__int64)this, (__int64)v10, v19[0], 0);
    v5 = Icons;
    if ( Icons < 0 )
    {
      v11 = 505LL;
      goto LABEL_32;
    }
    Icons = DesktopData::CommitEscrowedIcons((DesktopData *)this, (enum SetIconFlags *)&v22);
    v5 = Icons;
    if ( Icons < 0 )
    {
      v11 = 506LL;
      goto LABEL_32;
    }
  }
LABEL_22:
  v5 = 0;
LABEL_23:
  if ( v10 )
  {
    `vector destructor iterator'(
      v10,
      24LL,
      *((_QWORD *)v10 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v10 - 8);
  }
  return v5;
}
