/*
 * XREFs of ?DVCustomOrderComparer@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1804379D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DVCustomOrderComparer(void *p1, void *p2, LPARAM lParam)
{
  int v5; // ebx

  v5 = (*(__int64 (__fastcall **)(LPARAM, void *, _QWORD))(*(_QWORD *)lParam + 192LL))(lParam, p1, 0LL);
  return v5 - (*(unsigned int (__fastcall **)(LPARAM, void *, _QWORD))(*(_QWORD *)lParam + 192LL))(lParam, p2, 0LL);
}
