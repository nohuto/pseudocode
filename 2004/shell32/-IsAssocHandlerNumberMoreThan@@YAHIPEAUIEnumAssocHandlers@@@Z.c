/*
 * XREFs of ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18001FA78
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180087420 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18025BF88 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsAssocHandlerNumberMoreThan(unsigned int a1, struct IEnumAssocHandlers *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v8 = 0LL;
  do
  {
    v5 = ((__int64 (__fastcall *)(struct IEnumAssocHandlers *, __int64, __int64 *))a2->lpVtbl->Next)(a2, 1LL, &v8);
    v6 = v8;
    if ( v5 )
      break;
    ++v4;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v6 = v8;
    }
  }
  while ( v4 <= a1 );
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v4 > a1;
}
