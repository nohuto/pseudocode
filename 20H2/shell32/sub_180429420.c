/*
 * XREFs of sub_180429420 @ 0x180429420
 * Callers:
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180428F24 @ 0x180428F24 (sub_180428F24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180429420(const IID *a1)
{
  HRESULT RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER ppmk; // [rsp+38h] [rbp-20h] BYREF

  RunningObjectTable = CreateClassMoniker(a1 + 1, &ppmk);
  if ( RunningObjectTable >= 0 )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, const IID *, LPMONIKER, const IID *))pprot->lpVtbl->Register)(
                             pprot,
                             1LL,
                             a1,
                             ppmk,
                             &a1[2]);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
  }
  return (unsigned int)RunningObjectTable;
}
