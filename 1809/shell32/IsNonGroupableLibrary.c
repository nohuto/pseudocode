/*
 * XREFs of IsNonGroupableLibrary @ 0x1801DB088
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801BF970 (-CanGroupView@CDefView@@UEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801C5854 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

_BOOL8 __fastcall IsNonGroupableLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebx
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( IsInLibrary(a1) )
  {
    v2 = 1;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v6) >= 0 )
      {
        v3 = TOPVIEWID_ByFolder - v7;
        if ( (_QWORD)TOPVIEWID_ByFolder == v7 )
          v3 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v8;
        v2 = v3 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
