/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180002950
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18000244C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180002888 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180002A70 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180004C34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1804DD0A4 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        LPVOID *a3)
{
  unsigned __int64 v3; // rbx
  int v7; // edi
  const struct DesktopData *v8; // rdx
  int v9; // eax
  WCHAR *v10; // rbx
  unsigned __int64 v11; // r14
  int v12; // r15d
  int Desktop; // eax
  int DesktopIndex; // eax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-30h]
  bool v20; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v3 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_5:
    DesktopData::GetDesktopKey(a2, &pv);
    v9 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v8);
    v10 = (WCHAR *)pv;
    v11 = 0LL;
    v12 = v9;
    if ( *((_QWORD *)this + 8) )
    {
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v11, (struct DesktopData **)&pv);
        v7 = Desktop;
        if ( Desktop < 0 )
          break;
        ++v11;
        *((_BYTE *)pv + 108) = 0;
        if ( v11 >= *((_QWORD *)this + 8) )
          goto LABEL_8;
      }
      v17 = (unsigned int)Desktop;
      v18 = 459LL;
    }
    else
    {
LABEL_8:
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D0,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v12,
          v19);
        v7 = v12;
        goto LABEL_12;
      }
      v20 = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v10, 0LL, (unsigned __int64 *)&pv, &v20);
      v7 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v17 = (unsigned int)DesktopIndex;
        v18 = 468LL;
      }
      else
      {
        if ( v20 )
        {
          v7 = 0;
          *a3 = pv;
          goto LABEL_12;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v7 = -2147467259;
        v18 = 472LL;
        v17 = 2147500037LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v17,
      v19);
LABEL_12:
    if ( v10 )
      CoTaskMemFree(v10);
    return (unsigned int)v7;
  }
  while ( 1 )
  {
    v7 = DesktopDictionary::GetDesktop(this, v3, (struct DesktopData **)&pv);
    if ( v7 < 0 )
      break;
    if ( pv != a2 )
    {
      v7 = DesktopData::FixupShiftedLinkProblems((DesktopData *)pv);
      if ( v7 < 0 )
      {
        v16 = 447LL;
        goto LABEL_18;
      }
    }
    if ( ++v3 >= *((_QWORD *)this + 8) )
      goto LABEL_5;
  }
  v16 = 444LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v7,
    v19);
  return (unsigned int)v7;
}
