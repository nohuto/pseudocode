/*
 * XREFs of ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x180093520
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x180028DB0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x180093670 (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetIconTask::InternalResumeRT(CGetIconTask *this)
{
  const ITEMIDLIST *v1; // rdx
  __int64 result; // rax
  struct _ITEMID_CHILD *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v5; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+44h] [rbp-14h] BYREF

  v1 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v7 = -1;
  v6 = -1;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         v1,
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&v5,
         (LPCITEMIDLIST *)&v4) >= 0 )
  {
    _SHMapIDListToSystemImageListIndex(
      v5,
      v4,
      *((_DWORD *)this + 28),
      &v7,
      (int *)((unsigned __int64)&v6 & -(__int64)(*((_BYTE *)this + 80) != 0)));
    ((void (__fastcall *)(struct IShellFolder *))v5->lpVtbl->Release)(v5);
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))this + 11))(
    *((_QWORD *)this + 12),
    *((_QWORD *)this + 13),
    (unsigned int)v7,
    v6);
  result = 0LL;
  *((_BYTE *)this + 81) = 0;
  return result;
}
