/*
 * XREFs of ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x18007C180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetColor(CListViewHost *this, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = -1;
  v4 = *((_QWORD *)this + 104);
  if ( a2 == 5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 88LL))(v4, a3);
  }
  else
  {
    v8 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
           v4,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
