/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800457B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180044050 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x180048780 (--$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GridWorkspaceWorker::ToString((__int64)this, (unsigned __int16 **)&pv);
  if ( pv )
  {
    v12 = (int)pv;
    v6 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 2), a3, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v11 = (unsigned int)v6;
      v10 = 10LL;
      goto LABEL_13;
    }
    v13 = *((_DWORD *)this + 8);
    if ( a2
      && (v8 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(
                 a2,
                 &v13,
                 4LL,
                 v15),
          v7 = v8,
          v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v8,
        v12);
    }
    else
    {
      v7 = 0;
    }
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v10 = 11LL;
  }
  else
  {
    v7 = -2147024882;
    v10 = 9LL;
  }
  v11 = (unsigned int)v7;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
    (const char *)v11,
    v12);
LABEL_8:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v7;
}
