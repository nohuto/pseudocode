/*
 * XREFs of ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042FBC
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C82FC (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C879C (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C89D4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800C8E1C (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180043BCC (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopDictionary::FindDesktopIndex(
        DesktopDictionary *this,
        const unsigned __int16 *a2,
        const struct DesktopData *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  unsigned __int64 v5; // rdi
  int Desktop; // ebx
  WCHAR *v11; // rbx
  __int64 v13; // rdx
  struct DesktopData *v14; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = 0LL;
  *a5 = 0;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v5, &v14);
    if ( Desktop < 0 )
      break;
    if ( a3 != v14 && *((_QWORD *)v14 + 6) )
    {
      DesktopData::GetDesktopKey(v14, &lpString1);
      v11 = (WCHAR *)lpString1;
      if ( !lpString1 )
      {
        Desktop = -2147024882;
        v13 = 217LL;
        goto LABEL_10;
      }
      if ( !lstrcmpW(lpString1, a2) )
      {
        *a5 = 1;
        *a4 = v5;
        CoTaskMemFree(v11);
        return 0LL;
      }
      CoTaskMemFree(v11);
    }
    if ( ++v5 >= *((_QWORD *)this + 8) )
      return 0LL;
  }
  v13 = 211LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    (int)v14);
  return (unsigned int)Desktop;
}
