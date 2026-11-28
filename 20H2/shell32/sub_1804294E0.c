/*
 * XREFs of sub_1804294E0 @ 0x1804294E0
 * Callers:
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180429060 @ 0x180429060 (sub_180429060.c)
 *     sub_1804293D0 @ 0x1804293D0 (sub_1804293D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804294E0(__int64 a1)
{
  HRESULT RunningObjectTable; // ebx
  HRESULT v3; // eax
  LPRUNNINGOBJECTTABLE v4; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  RunningObjectTable = 1;
  if ( *(_DWORD *)(a1 + 32) )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(
             pprot,
             *(unsigned int *)(a1 + 32));
      v4 = pprot;
      RunningObjectTable = v3;
      *(_DWORD *)(a1 + 32) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v4->lpVtbl->Release)(v4);
    }
  }
  return (unsigned int)RunningObjectTable;
}
