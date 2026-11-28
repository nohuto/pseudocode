/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800C8B00
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C89D4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800C8BD0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180558784 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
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
  struct DesktopData *v21; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  bool v23; // [rsp+90h] [rbp+48h] BYREF
  const struct DesktopData *v24; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+58h]
  struct DesktopData *v26; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a2;
  v2 = *((_DWORD *)this + 16);
  v25 = 0;
  v4 = v2 * v2;
LABEL_2:
  v5 = 0;
  v6 = 0LL;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v6, &v26);
    if ( Desktop < 0 )
    {
      v20 = 356LL;
      goto LABEL_35;
    }
    v9 = v26;
    if ( !*((_QWORD *)v26 + 6) )
      goto LABEL_8;
    v23 = 0;
    LOBYTE(v24) = 0;
    Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v26, 0, v8, (bool *)&v24, &v23);
    if ( Desktop < 0 )
    {
      v20 = 374LL;
      goto LABEL_35;
    }
    if ( (_BYTE)v24 )
    {
      v5 = 1;
      goto LABEL_8;
    }
    if ( v23 )
      break;
LABEL_8:
    if ( ++v6 >= *((_QWORD *)this + 8) )
    {
      if ( !v5 )
        return 0LL;
      v18 = v25 + 1;
      v25 = v18;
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
      v13 = DesktopDictionary::GetDesktop(this, i, &v21);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
      v15 = v21;
      if ( *((_QWORD *)v21 + 12) && *((struct DesktopData **)v21 + 12) == v9 )
      {
        v16 = DesktopData::CopyFromLinkTargetAndUnlink(v21);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18A,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v16);
          return v17;
        }
        v5 = 1;
        *((_BYTE *)v15 + 108) = 1;
      }
    }
  }
  Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, v10, (bool *)&v24, 0LL);
  if ( Desktop >= 0 )
  {
    if ( (_BYTE)v24 )
      v5 = 1;
    goto LABEL_8;
  }
  v20 = 410LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return (unsigned int)Desktop;
}
