/*
 * XREFs of ?GetState@CDefFolderMenu@@UEAAJPEAUIContextMenuForProgInvoke@@@Z @ 0x18001ECB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::GetState(CDefFolderMenu *this, struct IContextMenuForProgInvoke *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)this + 159);
  if ( v4 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IContextMenuForProgInvoke *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
           a2,
           *((_QWORD *)this + 158),
           (unsigned int)v4);
    if ( !v3
      && (*((_DWORD *)this + 313) & 0x200) != 0
      && (**(int (__fastcall ***)(struct IContextMenuForProgInvoke *, GUID *, __int64 *))a2)(
           a2,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v8) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, 0xFFFFFFFFLL, &v9);
      if ( v3 >= 0 )
      {
        v7 = v9;
        LODWORD(v7) = v9 | 0x200;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
