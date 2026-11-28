/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800BD480
 * Callers:
 *     <none>
 * Callees:
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180049130 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800BD570 (--$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  int v11; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GridWorkspaceWorker::ToString((__int64)this, (unsigned __int16 **)&pv);
  v6 = pv;
  if ( pv )
  {
    v7 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 2), a3, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        10LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v11 = *((_DWORD *)this + 8);
      if ( a2
        && (v9 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, LPVOID *))a2->lpVtbl->Write)(
                   a2,
                   &v11,
                   4LL,
                   &pv),
            v8 = v9,
            v9 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          17LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v9);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          11LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (const char *)v8);
      }
      else
      {
        v8 = 0;
      }
    }
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v8;
}
