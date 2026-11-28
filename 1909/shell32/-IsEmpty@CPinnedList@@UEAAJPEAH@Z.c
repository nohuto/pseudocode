/*
 * XREFs of ?IsEmpty@CPinnedList@@UEAAJPEAH@Z @ 0x18044F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::IsEmpty(CPinnedList *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  bool v6; // bl
  void *v7; // rcx
  void *v8; // rcx
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a2 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v4 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(*(_QWORD *)this + 24LL))(this, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v10 = 0LL;
    v11 = 1;
    v6 = (*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v12 + 24LL))(v12, 1LL, &v10) == 0;
    if ( v11 )
    {
      v7 = pv;
      pv = v10;
      if ( v7 )
        CoTaskMemFree(v7);
    }
    if ( v6 )
      *a2 = 1;
    v8 = pv;
    v5 = 0;
    pv = 0LL;
    if ( v8 )
      CoTaskMemFree(v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7CB,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v5;
}
