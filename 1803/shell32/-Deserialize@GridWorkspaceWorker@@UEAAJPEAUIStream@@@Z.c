/*
 * XREFs of ?Deserialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@@Z @ 0x1804DB2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Deserialize(GridWorkspaceWorker *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  _BYTE v9[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _BYTE *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 16,
         8LL,
         v9);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v4);
  if ( v5 < 0 )
  {
    v6 = 18LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _BYTE *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 32,
         4LL,
         v9);
  v5 = v8;
  if ( v8 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v8);
  if ( v5 < 0 )
  {
    v6 = 19LL;
    goto LABEL_6;
  }
  return 0LL;
}
