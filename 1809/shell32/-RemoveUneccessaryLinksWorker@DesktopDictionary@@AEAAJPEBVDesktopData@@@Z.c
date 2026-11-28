/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002BA44
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B58C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002BB14 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805547C0 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinksWorker(
        DesktopDictionary *this,
        const struct DesktopData *a2)
{
  int v2; // r12d
  unsigned int v4; // r12d
  char v5; // bl
  unsigned __int64 v6; // r15
  int Desktop; // esi
  const struct DesktopData *v8; // r9
  struct DesktopData *v9; // r13
  const struct DesktopData *v10; // r9
  unsigned __int64 i; // rsi
  int v13; // eax
  unsigned int v14; // r14d
  struct DesktopData *v15; // r14
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // esi
  char v19; // cl
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-28h]
  struct DesktopData *v22; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  bool v24; // [rsp+90h] [rbp+48h] BYREF
  const struct DesktopData *v25; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+58h]
  struct DesktopData *v27; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a2;
  v2 = *((_DWORD *)this + 16);
  v26 = 0;
  v4 = v2 * v2;
LABEL_2:
  v5 = 0;
  v6 = 0LL;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v6, &v27);
    if ( Desktop < 0 )
    {
      v20 = 356LL;
      goto LABEL_35;
    }
    v9 = v27;
    if ( !*((_QWORD *)v27 + 6) )
      goto LABEL_8;
    v24 = 0;
    LOBYTE(v25) = 0;
    Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v27, 0, v8, (bool *)&v25, &v24);
    if ( Desktop < 0 )
    {
      v20 = 374LL;
      goto LABEL_35;
    }
    if ( (_BYTE)v25 )
    {
      v5 = 1;
      goto LABEL_8;
    }
    if ( v24 )
      break;
LABEL_8:
    if ( ++v6 >= *((_QWORD *)this + 8) )
    {
      if ( !v5 )
        return 0LL;
      v18 = v26 + 1;
      v26 = v18;
      if ( v18 > v4 )
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
      v19 = 0;
      if ( v18 <= v4 )
        v19 = v5;
      if ( !v19 )
        return 0LL;
      goto LABEL_2;
    }
  }
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    if ( i != v6 )
    {
      v13 = DesktopDictionary::GetDesktop(this, i, &v22);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v13,
          v21);
        return v14;
      }
      v15 = v22;
      if ( *((_QWORD *)v22 + 12) && *((struct DesktopData **)v22 + 12) == v9 )
      {
        v16 = DesktopData::CopyFromLinkTargetAndUnlink(v22);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18A,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v16,
            v21);
          return v17;
        }
        v5 = 1;
        *((_BYTE *)v15 + 108) = 1;
      }
    }
  }
  Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, v10, (bool *)&v25, 0LL);
  if ( Desktop >= 0 )
  {
    if ( (_BYTE)v25 )
      v5 = 1;
    goto LABEL_8;
  }
  v20 = 410LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    v21);
  return (unsigned int)Desktop;
}
